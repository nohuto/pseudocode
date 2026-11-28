/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803CCF68
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C5D10 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803C7F30 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800820FC (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800851B8 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008C5CC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180388310 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_180388310.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // esi
  int v5; // r14d
  void *v6; // rbx
  PWSTR v7; // r12
  int v8; // ebx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  void *v11; // rbx
  int v13; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+34h] [rbp-45h] BYREF
  void *v15; // [rsp+38h] [rbp-41h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v18; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  PWSTR ppszPathOut; // [rsp+68h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  const WCHAR *v24; // [rsp+80h] [rbp+7h] BYREF
  __int64 v25; // [rsp+88h] [rbp+Fh]
  __int64 v26; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v4 = CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v15);
  if ( v4 >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v17 = 0LL;
    v13 = 0;
    if ( *((_QWORD *)this + 23) )
    {
      v6 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v6 + 32LL))(
             v6,
             *((_QWORD *)this + 23),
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
    v7 = (PWSTR)*((_QWORD *)this + 30);
    v8 = 0;
    ppszPathOut = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( !v7 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v9 = (const WCHAR *)*((_QWORD *)this + 29);
      v22 = -1LL;
      v23 = -1LL;
      v10 = PathAllocCombine(v9, (PCWSTR)this + 132, 1u, &ppszPathOut);
      v7 = ppszPathOut;
      v8 = v10;
    }
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v16 = 0LL;
    v14 = 0;
    if ( v8 >= 0 )
    {
      v11 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v16);
      v8 = (*(__int64 (__fastcall **)(void *, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             v7,
             &v16,
             &v18,
             &v14);
      if ( v8 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0
      && v8 >= 0
      && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, v16)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v18,
           &v24) == 2 )
    {
      *(_DWORD *)a2 |= 4u;
      if ( (v13 & 1) == 0 && (v14 & 1) != 0 )
        *(_DWORD *)a2 |= 8u;
    }
    if ( (unsigned int)IsErrorNotFoundHResult(v5) )
    {
      if ( !(unsigned int)IsErrorNotFoundHResult(v8) )
        v4 = v8;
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v4;
}
