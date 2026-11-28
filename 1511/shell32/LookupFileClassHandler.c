/*
 * XREFs of LookupFileClassHandler @ 0x18006D198
 * Callers:
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180220788 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x1800BB558 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800BB5E8 (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x18042DFEC (-MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z.c)
 */

__int64 __fastcall LookupFileClassHandler(__int64 a1, unsigned int a2, GUID *a3, unsigned int *a4)
{
  RTL_SRWLOCK *v8; // rax
  int ItemPtr; // ebx
  _QWORD *v10; // rbx
  __int64 ClassAndHandlerKey; // rax
  GUID *v12; // rcx
  RTL_SRWLOCK *v13; // rax
  GUID *v15; // [rsp+20h] [rbp-258h] BYREF
  char v16[528]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = GUID_NULL;
  if ( a4 )
    *a4 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassHandler_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v8);
  ItemPtr = -2147319765;
  if ( VerifyFileClassTablesAreCurrent() )
  {
    v10 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    ClassAndHandlerKey = MakeClassAndHandlerKey(a1, a2, v16);
    ItemPtr = CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v10, ClassAndHandlerKey, &v15);
    if ( ItemPtr >= 0 )
    {
      v12 = v15;
      *a3 = *v15;
      if ( a4 )
        *a4 = v12[1].Data1;
    }
  }
  v13 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v13);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassHandler_Stop);
  return (unsigned int)ItemPtr;
}
