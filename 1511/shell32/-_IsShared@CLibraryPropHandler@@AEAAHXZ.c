/*
 * XREFs of ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x1804DA5DC
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAF80 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryPropHandler::_IsShared(CLibraryPropHandler *this)
{
  unsigned int v2; // esi
  HRESULT v3; // ebp
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v5);
  if ( v3 >= 0 )
  {
    v3 = STORAGE_SHCreateShellItemArrayFromShellItem(
           *((_QWORD *)this + 41),
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v5 + 32LL))(v5, v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 104LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
