/*
 * XREFs of SetFileClassHandler @ 0x18042E1E0
 * Callers:
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180220738 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x1800BB558 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800BB594 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C00E4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x18042DFEC (-MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z.c)
 */

void __fastcall SetFileClassHandler(_WORD *a1, __int64 a2, _OWORD *a3, int a4)
{
  unsigned int v6; // ebp
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  CByteHashTable **v12; // rax
  unsigned __int8 *v13; // rax
  CByteHashTable **v14; // rax
  __int64 v15; // rcx
  RTL_SRWLOCK *v16; // rax
  unsigned __int8 *v17; // [rsp+30h] [rbp-278h]
  unsigned __int8 *v18; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int8 Src[16]; // [rsp+48h] [rbp-260h] BYREF
  int v20; // [rsp+58h] [rbp-250h]
  unsigned __int16 v21[264]; // [rsp+60h] [rbp-248h] BYREF

  v6 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassHandler_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1, a2, a3);
  AcquireSRWLockExclusive(v8);
  if ( EnsureFileClassTables() )
  {
    v18 = 0LL;
    MakeClassAndHandlerKey(a1, v6, v21);
    v12 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v12, (const unsigned __int8 *)v21, &v18) < 0 )
    {
      *(_OWORD *)Src = *a3;
      v20 = a4;
      v14 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      v15 = -1LL;
      do
        ++v15;
      while ( v21[v15] );
      CByteHashTable::_AddUpdateItem(*v14, 1, (const unsigned __int8 *)v21, 2 * v15 + 2, Src, 0x14u, v17, 0);
    }
    else
    {
      v13 = v18;
      *(_OWORD *)v18 = *a3;
      *((_DWORD *)v13 + 4) = a4;
    }
  }
  v16 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v10, v9, v11);
  ReleaseSRWLockExclusive(v16);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassHandler_Stop);
}
