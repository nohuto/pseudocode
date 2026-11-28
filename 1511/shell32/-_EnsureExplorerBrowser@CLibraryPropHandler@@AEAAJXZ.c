/*
 * XREFs of ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x1804D95C0
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAF80 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall CLibraryPropHandler::_EnsureExplorerBrowser(HWND *this)
{
  HRESULT result; // eax
  void **v2; // rsi
  HWND DlgItem; // rax
  void *v5; // rdi
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v2 = (void **)(this + 42);
  if ( !this[42] )
  {
    result = SHCoCreateInstance(0LL, &CLSID_ExplorerBrowser, 0LL, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, v2);
    if ( result >= 0 )
    {
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))*v2)(
             *v2,
             &GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f,
             &v6) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 4LL, 4LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      DlgItem = GetDlgItem(this[53], 34657);
      GetWindowRect(DlgItem, &Rect);
      MapWindowPoints(0LL, this[53], (LPPOINT)&Rect, 2u);
      v5 = *v2;
      v7[0] = 4;
      v7[1] = 298844224;
      return (*(__int64 (__fastcall **)(void *, HWND, tagRECT *, _DWORD *))(*(_QWORD *)v5 + 24LL))(
               v5,
               this[53],
               &Rect,
               v7);
    }
  }
  return result;
}
