/*
 * XREFs of MinSortFindString @ 0x1800AEF80
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     FindStringOrdinal @ 0x180057CE0 (FindStringOrdinal.c)
 */

int __fastcall MinSortFindString(__int64 a1, int a2, WCHAR *a3, int a4, WCHAR *a5, int a6, int *a7)
{
  int v7; // r10d
  const WCHAR *v8; // r11
  int cchValue; // ebx
  WCHAR *v10; // r9
  DWORD v11; // edi
  BOOL bIgnoreCase; // edx
  int result; // eax
  DWORD v14; // ecx

  v7 = a4;
  v8 = a3;
  if ( a4 < -1 || !a3 || (cchValue = a6, a6 < -1) || (v10 = a5) == 0LL )
  {
    v14 = 87;
    goto LABEL_17;
  }
  if ( (a2 & 0xF00000) == 0 )
    a2 |= 0x400000u;
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) != 0
    || ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) != 0
    || (a2 & ((a2 & 0xFFF00000) - 1) & 0xF00000) != 0
    || (a2 & 0xF70CFFC8) != 0 )
  {
    v14 = 1004;
LABEL_17:
    SetLastError_0(v14);
    return -1;
  }
  v11 = a2 & 0xF00000;
  bIgnoreCase = (a2 & 0x11) != 0;
  if ( v7 == -1 )
    v7 = NlsStrLenW(a3);
  if ( a6 == -1 )
    cchValue = NlsStrLenW(v10);
  result = FindStringOrdinal(v11, v8, v7, v10, cchValue, bIgnoreCase);
  if ( result >= 0 )
  {
    if ( a7 )
      *a7 = cchValue;
  }
  return result;
}
