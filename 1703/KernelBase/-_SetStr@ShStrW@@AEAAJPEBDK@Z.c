/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180035CC4
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B3200 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800B3420 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800B3710 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x1800B3A50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B3BB0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B40C0 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800B4230 (UrlIsA.c)
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall ShStrW::_SetStr(ShStrW *this, LPCCH lpMultiByteStr)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( lpMultiByteStr )
  {
    v5 = lstrlenA(lpMultiByteStr);
    v4 = ShStrW::SetSize(this, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, lpMultiByteStr, v5, *((LPWSTR *)this + 17), *((_DWORD *)this + 36));
      v7 = *((_DWORD *)this + 36);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
