/*
 * XREFs of ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x18035816C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180031984 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTitleBar(CProgressDialogUI *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned __int64 v5; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-270h] BYREF
  WCHAR Buffer[120]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String[176]; // [rsp+120h] [rbp-178h] BYREF

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)this + 58) + 32LL))(
         *((_QWORD *)this + 58),
         &v5,
         &v6);
  if ( v5 <= v6 )
  {
    if ( v6 )
      v2 = 100 * v5 / v6;
  }
  else
  {
    v2 = 100;
  }
  LoadStringW(g_hinst, 0x80B0u, Buffer, 120);
  StringCchPrintfW(String, 170LL, Buffer, v2);
  SetWindowTextW(*((HWND *)this + 34), String);
  return v3;
}
