/*
 * XREFs of LookupFileClassHandler @ 0x180108EF0
 * Callers:
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180106EE4 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800C893C (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x180176D24 (-MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x18018E238 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall LookupFileClassHandler(__int64 a1, unsigned int a2, GUID *a3, _DWORD *a4)
{
  RTL_SRWLOCK *v8; // rax
  int ItemPtr; // ebx
  GUID *Data1; // rcx
  _QWORD *v11; // rbx
  __int64 ClassAndHandlerKey; // rax
  RTL_SRWLOCK *v13; // rax
  __int64 v14; // rcx
  GUID *v16; // [rsp+20h] [rbp-258h] BYREF
  _BYTE v17[528]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = GUID_NULL;
  if ( a4 )
    *a4 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(a1, &FileClassStore_LookupFileClassHandler_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1);
  AcquireSRWLockShared(v8);
  ItemPtr = -2147319765;
  if ( VerifyFileClassTablesAreCurrent() )
  {
    v11 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    ClassAndHandlerKey = MakeClassAndHandlerKey(a1, a2, v17);
    ItemPtr = CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v11, ClassAndHandlerKey, &v16);
    if ( ItemPtr >= 0 )
    {
      Data1 = v16;
      *a3 = *v16;
      if ( a4 )
      {
        Data1 = (GUID *)Data1[1].Data1;
        *a4 = (_DWORD)Data1;
      }
    }
  }
  v13 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(Data1);
  ReleaseSRWLockShared(v13);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v14, &FileClassStore_LookupFileClassHandler_Stop);
  return (unsigned int)ItemPtr;
}
