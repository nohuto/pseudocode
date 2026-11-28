/*
 * XREFs of ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AC890
 * Callers:
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802AC018 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802DF0BC (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetWindowsSearchCommandObj(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      if ( v3 >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
        v3 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d,
               &v8);
        if ( v3 >= 0 )
        {
          v7 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 &GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 &v7);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   0LL,
                   &GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d,
                   a2);
          v4 = v7;
          if ( v7 )
          {
            v7 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
