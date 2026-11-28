/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803C99D8
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C2CB0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803C4E50 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800965DC (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6168 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1860 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180387444 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_180387444.c)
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
  char v12; // al
  int v14; // [rsp+30h] [rbp-49h] BYREF
  int v15; // [rsp+34h] [rbp-45h] BYREF
  void *v16; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v19; // [rsp+50h] [rbp-29h] BYREF
  __int64 v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h]
  PWSTR ppszPathOut; // [rsp+68h] [rbp-11h] BYREF
  __int64 v23; // [rsp+70h] [rbp-9h]
  __int64 v24; // [rsp+78h] [rbp-1h]
  const WCHAR *v25; // [rsp+80h] [rbp+7h] BYREF
  __int64 v26; // [rsp+88h] [rbp+Fh]
  __int64 v27; // [rsp+90h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v16);
  v4 = CSyncRootManager_CreateInstance(&GUID_97c1506b_fad0_4873_8c43_8631f1f71aef, &v16);
  if ( v4 >= 0 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v18 = 0LL;
    v14 = 0;
    if ( *((_QWORD *)this + 23) )
    {
      v6 = v16;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v6 + 32LL))(
             v6,
             *((_QWORD *)this + 23),
             &v18,
             &v25,
             &v14);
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
    v23 = 0LL;
    v24 = 0LL;
    if ( !v7 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v9 = (const WCHAR *)*((_QWORD *)this + 29);
      v23 = -1LL;
      v24 = -1LL;
      v10 = PathAllocCombine(v9, (PCWSTR)this + 132, 1u, &ppszPathOut);
      v7 = ppszPathOut;
      v8 = v10;
    }
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v17 = 0LL;
    v15 = 0;
    if ( v8 >= 0 )
    {
      v11 = v16;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
      v8 = (*(__int64 (__fastcall **)(void *, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             v7,
             &v17,
             &v19,
             &v15);
      if ( v8 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0
      && v8 >= 0
      && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v17)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v19,
           &v25) == 2 )
    {
      v12 = v14;
      *(_DWORD *)a2 |= 4u;
      if ( (v12 & 1) == 0 && (v15 & 1) != 0 )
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
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v16);
  return (unsigned int)v4;
}
