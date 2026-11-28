/*
 * XREFs of MinSortGetSortKey @ 0x1800C3E20
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     MinSortChangeCase @ 0x1800C39C0 (MinSortChangeCase.c)
 */

__int64 __fastcall MinSortGetSortKey(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  _WORD *v6; // r11
  unsigned __int64 v9; // r10
  DWORD v11; // ecx
  unsigned int v12; // ebx

  v6 = a3;
  if ( a4 && (v9 = a6, a6 >= 0) && a3 && (!a6 || a5) && a3 != a5 )
  {
    if ( a4 <= -1 )
      a4 = NlsStrLenW(a3) + 1;
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0
      && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0
      && (a2 & 0xE7FCEFC0) == 0 )
    {
      if ( (a2 & 0x11) != 0 )
        return 2 * (unsigned int)MinSortChangeCase(a1, 512, v6, a4, (__int64)a5, v9 >> 1);
      if ( a4 <= -1 )
        a4 = NlsStrLenW(v6) + 1;
      if ( !(_DWORD)v9 )
        return (unsigned int)(2 * a4);
      if ( (int)v9 >> 1 >= a4 )
      {
        v12 = 2 * a4;
        memcpy_0(a5, v6, 2LL * a4);
        return v12;
      }
      v11 = 122;
    }
    else
    {
      v11 = 1004;
    }
  }
  else
  {
    v11 = 87;
  }
  SetLastError_0(v11);
  return 0LL;
}
