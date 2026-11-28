/*
 * XREFs of MinSortCompareString @ 0x1800ADEE0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

int __fastcall MinSortCompareString(__int64 a1, int a2, const WCHAR *a3, int a4, const WCHAR *a5, int a6)
{
  BOOL v6; // r10d
  DWORD v8; // ecx

  v6 = 0;
  if ( a3 && a5 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0
      && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0
      && (a2 & 0xA7FCEFC0) == 0 )
    {
      LOBYTE(v6) = (a2 & 0x11) != 0;
      return CompareStringOrdinal(a3, a4, a5, a6, v6);
    }
    v8 = 1004;
  }
  else
  {
    v8 = 87;
  }
  SetLastError_0(v8);
  return 0;
}
