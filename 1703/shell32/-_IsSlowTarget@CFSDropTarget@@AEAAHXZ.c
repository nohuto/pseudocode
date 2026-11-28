/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1803B7C78
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1803B7044 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x1801E3060 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1803B4CA4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[5], 0x8000u, pszPath) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)IsRemovableDevicePath(pszPath) )
  {
    return 1;
  }
  return v1;
}
