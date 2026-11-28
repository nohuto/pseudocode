/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18017B270
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017C008 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804545E0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BFC8 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007F95C (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800A2944 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18041896C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18041896C.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // esi
  int v5; // r14d
  PWSTR v6; // r12
  int v7; // ebx
  void *v8; // rbx
  void *v10; // rbx
  const WCHAR *v11; // rcx
  HRESULT v12; // eax
  int v13; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+34h] [rbp-45h] BYREF
  void *v15; // [rsp+38h] [rbp-41h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  PWSTR ppszPathOut; // [rsp+68h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  __int64 v24; // [rsp+80h] [rbp+7h] BYREF
  __int64 v25; // [rsp+88h] [rbp+Fh]
  __int64 v26; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v15);
  v4 = CSyncRootManager_CreateInstance(&GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &v15);
  if ( v4 >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v17 = 0LL;
    v13 = 0;
    if ( *((_QWORD *)this + 27) )
    {
      v10 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, __int64 *, int *))(*(_QWORD *)v10 + 32LL))(
             v10,
             *((_QWORD *)this + 27),
             &v17,
             &v24,
             &v13);
      if ( v5 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    v6 = (PWSTR)*((_QWORD *)this + 34);
    v7 = 0;
    ppszPathOut = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( !v6 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v11 = (const WCHAR *)*((_QWORD *)this + 33);
      v22 = -1LL;
      v23 = -1LL;
      v12 = PathAllocCombine(v11, (PCWSTR)this + 148, 1u, &ppszPathOut);
      v6 = ppszPathOut;
      v7 = v12;
    }
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v16 = 0LL;
    v14 = 0;
    if ( v7 >= 0 )
    {
      v8 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v16);
      v7 = (*(__int64 (__fastcall **)(void *, PWSTR, __int64 *, __int64 *, int *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v6,
             &v16,
             &v18,
             &v14);
      if ( v7 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0
      && v7 >= 0
      && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, v16)
      && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         &v18,
                         &v24) == 2 )
    {
      *(_DWORD *)a2 |= 4u;
      if ( (v13 & 1) == 0 && (v14 & 1) != 0 )
        *(_DWORD *)a2 |= 8u;
    }
    if ( (unsigned int)IsErrorNotFoundHResult(v5) )
    {
      if ( !(unsigned int)IsErrorNotFoundHResult(v7) )
        v4 = v7;
    }
    else
    {
      v4 = v5;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v4;
}
