/*
 * XREFs of MinSortFindString @ 0x1800C3BE0
 * Callers:
 *     <none>
 * Callees:
 *     FindStringOrdinal @ 0x180039F60 (FindStringOrdinal.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

int __fastcall MinSortFindString(__int64 a1, int a2, WCHAR *a3, int a4, WCHAR *a5, int a6, int *a7)
{
  WCHAR *v7; // r11
  int v9; // r10d
  int cchValue; // ebx
  WCHAR *v11; // r9
  int v13; // edx
  DWORD v14; // edi
  BOOL bIgnoreCase; // esi
  int result; // eax
  DWORD v17; // ecx

  v7 = a3;
  v9 = a4;
  if ( a4 < -1 || !v7 || (cchValue = a6, a6 < -1) || (v11 = a5) == 0LL )
  {
    v17 = 87;
    goto LABEL_17;
  }
  v13 = a2 | 0x400000;
  if ( (a2 & 0xF00000) != 0 )
    v13 = a2;
  if ( ((unsigned __int8)v13 & (unsigned __int8)((v13 & 0xF1) - 1) & 0x11) != 0
    || ((unsigned __int8)v13 & (unsigned __int8)((v13 & 0xE2) - 1) & 0x22) != 0
    || (v13 & ((v13 & 0xFFF00000) - 1) & 0xF00000) != 0
    || (v13 & 0xF70CFFC8) != 0 )
  {
    v17 = 1004;
LABEL_17:
    SetLastError_0(v17);
    return -1;
  }
  v14 = v13 & 0xF00000;
  bIgnoreCase = (v13 & 0x11) != 0;
  if ( v9 == -1 )
    v9 = NlsStrLenW(v7);
  if ( a6 == -1 )
    cchValue = NlsStrLenW(v11);
  result = FindStringOrdinal(v14, v7, v9, v11, cchValue, bIgnoreCase);
  if ( result >= 0 )
  {
    if ( a7 )
      *a7 = cchValue;
  }
  return result;
}
