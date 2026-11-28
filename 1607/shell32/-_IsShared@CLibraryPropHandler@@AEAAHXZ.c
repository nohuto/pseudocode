/*
 * XREFs of ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x1804DE1FC
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DEB38 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryPropHandler::_IsShared(IShellItem **this)
{
  unsigned int v2; // ebx
  HRESULT v3; // edi
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v5);
  if ( v3 >= 0 )
  {
    v3 = STORAGE_SHCreateShellItemArrayFromShellItem(this[41], &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v5 + 32LL))(v5, v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 104LL))(v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
