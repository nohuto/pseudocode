/*
 * XREFs of ?SetWindowTheme@CMVPEditControl@@UEAAJPEBG0@Z @ 0x18035D990
 * Callers:
 *     ?SetWindowTheme@CMVPEditControl@@W7EAAJPEBG0@Z @ 0x1801B7710 (-SetWindowTheme@CMVPEditControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::SetWindowTheme(CMVPEditControl *this, WCHAR *a2, WCHAR *a3)
{
  HWND v5; // rcx
  HWND v7; // rcx

  v5 = (HWND)*((_QWORD *)this + 35);
  if ( v5 )
    SetWindowTheme(v5, a2, a3);
  v7 = (HWND)*((_QWORD *)this + 36);
  if ( v7 )
    SetWindowTheme(v7, a2, a3);
  return CPropertyControlBase::SetWindowTheme((HLOCAL *)this, (char *)a2, (char *)a3);
}
