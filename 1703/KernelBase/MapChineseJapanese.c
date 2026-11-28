/*
 * XREFs of MapChineseJapanese @ 0x18006FBAC
 * Callers:
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     MapKanaWidth @ 0x18006FC34 (MapKanaWidth.c)
 *     MapTraditionalSimplified @ 0x1800BB338 (MapTraditionalSimplified.c)
 */

__int64 __fastcall MapChineseJapanese(int a1, _WORD *a2, int a3, __int64 a4, int a5)
{
  int v6; // eax
  int v7; // r11d
  int v8; // r10d
  int v9; // r9d
  DWORD v11; // ecx
  __int64 v12; // rcx

  v6 = a3;
  v7 = (int)a2;
  v8 = a1;
  if ( !a3 || (v9 = a5, a5 < 0) || !a2 || a5 && !a4 )
  {
    v11 = 87;
LABEL_14:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( a3 <= -1 )
    v6 = NlsStrLenW(a2) + 1;
  if ( v8 == 0x4000000 )
  {
    v12 = qword_18021A538;
  }
  else
  {
    if ( v8 != 0x2000000 )
    {
      if ( (v8 & 0xF00000) != 0 )
        return MapKanaWidth(v8, v7, v6, a4, v9);
      v11 = 1004;
      goto LABEL_14;
    }
    v12 = qword_18021A540;
  }
  return MapTraditionalSimplified(v7, v6, a4, v9, v12);
}
