/*
 * XREFs of ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1801F82CC
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801F6834 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1800A643C (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800BBCE0 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1801F916C (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall CopyRundllTarget(const unsigned __int16 *a1, PWSTR psz)
{
  PWSTR v4; // rax
  __int64 v5; // rdx
  int v6; // ebx
  unsigned __int64 v7; // r8
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrChrW(a1, 0x2Cu);
  if ( !v4 )
    return (unsigned int)-2147024894;
  v6 = _CopyExe(psz, v5, a1, v4 - a1);
  if ( v6 >= 0 )
  {
    PathUnquoteSpacesW(psz);
    if ( !*PathFindExtensionW(psz) )
      StringCchCatW(psz, 260LL, (char *)L".dll");
    if ( (unsigned int)PathIsAbsolute(psz) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(psz, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(psz) )
      return (unsigned int)-2147024894;
    v6 = SHStrDupW(psz, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = _PathFindInSystem(ppwsz, psz, v7);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
