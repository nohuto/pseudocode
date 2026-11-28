/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18003508C
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A120C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800A1B10 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800A1D30 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800A2020 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x1800A2340 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A24A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A2990 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800A2B00 (UrlIsA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035138 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenA @ 0x180055EC0 (lstrlenA.c)
 */

__int64 __fastcall ShStrW::_SetStr(ShStrW *this, LPCSTR lpString)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( lpString )
  {
    v5 = lstrlenA(lpString);
    v4 = ShStrW::SetSize(this, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, lpString, v5, *((LPWSTR *)this + 17), *((_DWORD *)this + 36));
      v7 = *((_DWORD *)this + 36);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
