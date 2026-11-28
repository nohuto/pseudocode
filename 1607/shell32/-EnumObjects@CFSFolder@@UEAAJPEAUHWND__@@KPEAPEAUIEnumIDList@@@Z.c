/*
 * XREFs of ?EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801717D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x180173768 (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::EnumObjects(CFSFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  CFSFolder *v4; // rbx
  unsigned int v6; // edi
  struct ICachedPrivateProfile *v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = (CFSFolder *)((char *)this - 48);
  v6 = ~*((_DWORD *)this + 141) & (a3 | *((_DWORD *)this + 140));
  if ( (unsigned int)CFSFolder::_ShouldCheckDesktopIni((CFSFolder *)((char *)this - 48)) )
  {
    v9 = 0LL;
    CFSFolder::_GetDesktopIni(v4, &v9);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return CFSFolder_CreateEnum(v4, a2, v6, a4);
}
