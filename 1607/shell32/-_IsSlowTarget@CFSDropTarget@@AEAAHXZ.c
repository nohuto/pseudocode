/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180179570
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801792C0 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x18017A294 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(struct IShellFolder **this, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  if ( DisplayNameOfFolder(this[5], 0x8000u, pszPath, a4) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)IsRemovableDevicePath(pszPath) )
  {
    return 1;
  }
  return v4;
}
