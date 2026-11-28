/*
 * XREFs of SetFileClassHandler @ 0x18018E110
 * Callers:
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180176164 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 * Callees:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800890C4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C8478 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x180176D24 (-MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x18018E238 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall SetFileClassHandler(_WORD *a1, unsigned int a2, _OWORD *a3, int a4)
{
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  CByteHashTable **v11; // rax
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // rax
  __int64 v14; // rcx
  _OWORD *v15; // rax
  unsigned __int8 *v16; // [rsp+30h] [rbp-278h]
  _OWORD *v17; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int8 Src[16]; // [rsp+48h] [rbp-260h] BYREF
  int v19; // [rsp+58h] [rbp-250h]
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-248h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor((__int64)a1, &FileClassStore_SetFileClassHandler_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1);
  AcquireSRWLockExclusive(v8);
  if ( EnsureFileClassTables() )
  {
    v17 = 0LL;
    MakeClassAndHandlerKey(a1, a2, v20);
    v10 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( (int)CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v10, v20, &v17) >= 0 )
    {
      v15 = v17;
      *v17 = *a3;
      *((_DWORD *)v15 + 4) = a4;
    }
    else
    {
      *(_OWORD *)Src = *a3;
      v19 = a4;
      v11 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      v12 = -1LL;
      do
        ++v12;
      while ( v20[v12] );
      CByteHashTable::_AddUpdateItem(*v11, 1, (unsigned __int8 *)v20, 2 * v12 + 2, Src, 0x14u, v16, 0);
    }
  }
  v13 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v9);
  ReleaseSRWLockExclusive(v13);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v14, &FileClassStore_SetFileClassHandler_Stop);
}
