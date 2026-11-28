/*
 * XREFs of MinSortGetSortKey @ 0x1800AF1C0
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     MinSortChangeCase @ 0x1800AED70 (MinSortChangeCase.c)
 */

__int64 __fastcall MinSortGetSortKey(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  const void *v6; // r11
  unsigned __int64 v8; // r10
  __int64 v9; // rax
  DWORD v11; // ecx
  unsigned int v12; // ebx

  v6 = a3;
  if ( a4 && (v8 = a6, a6 >= 0) && a3 && (!a6 || a5) && a3 != a5 )
  {
    if ( a4 <= -1 )
      a4 = NlsStrLenW(a3) + 1;
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0
      && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0
      && (a2 & 0xE7FCEFC0) == 0 )
    {
      if ( (a2 & 0x11) != 0 )
      {
        v9 = MinSortChangeCase(a1, 512, a3, a4, (__int64)a5, v8 >> 1);
        return 2 * v9;
      }
      if ( a4 <= -1 )
        a4 = NlsStrLenW(a3) + 1;
      if ( !(_DWORD)v8 )
      {
        v9 = (unsigned int)a4;
        return 2 * v9;
      }
      if ( (int)v8 >> 1 >= a4 )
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
