/*
 * XREFs of GetStringScripts @ 0x180040A10
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyNW @ 0x18003E9A0 (StringCchCopyNW.c)
 */

int __stdcall GetStringScripts(DWORD dwFlags, LPCWSTR lpString, int cchString, LPWSTR lpScripts, int cchScripts)
{
  unsigned __int64 v5; // rdi
  char v6; // r12
  unsigned __int64 v7; // rbp
  LPCWSTR v9; // r9
  unsigned int v10; // r10d
  int v11; // r11d
  int v12; // ebx
  int v13; // eax
  int v14; // esi
  wchar_t *v15; // r14
  unsigned __int64 v16; // rcx
  int i; // ebx
  unsigned __int64 j; // rcx
  int v19; // r15d
  ULONG v21; // ecx
  unsigned __int16 *v22; // rcx

  v5 = 0LL;
  v6 = dwFlags;
  v7 = 0LL;
  v9 = lpString;
  if ( dwFlags >= 2 )
  {
    v21 = 1004;
  }
  else if ( lpString && cchString >= -1 && cchScripts >= 0 && (cchScripts <= 0 || lpScripts) )
  {
    while ( cchString > 0 || cchString == -1 && *v9 )
    {
      v10 = *v9;
      v11 = 0;
      v12 = dword_1801F1EE0;
      if ( v10 - 55296 <= 0x3FF && (cchString > 1 || cchString == -1) )
      {
        v22 = (unsigned __int16 *)(v9 + 1);
        if ( (unsigned __int16)(v9[1] + 9216) <= 0x3FFu )
        {
          ++v9;
          v10 = *v22 + ((v10 - 55287) << 10);
          if ( cchString != -1 )
            --cchString;
        }
      }
      if ( dword_1801F1EE0 >= 0 )
      {
        do
        {
          v13 = (v12 + v11) / 2;
          if ( *(_DWORD *)(qword_1801F1EE8 + 24LL * v13) <= v10 )
          {
            if ( *(_DWORD *)(qword_1801F1EE8 + 24LL * v13 + 4) >= v10 )
            {
              v5 |= *(_QWORD *)(qword_1801F1EE8 + 24LL * v13 + 8);
              v7 |= *(_QWORD *)(qword_1801F1EE8 + 24LL * v13 + 16);
              if ( v11 <= v12 )
                goto LABEL_16;
              break;
            }
            v11 = v13 + 1;
          }
          else
          {
            v12 = v13 - 1;
          }
        }
        while ( v11 <= v12 );
      }
      v7 |= 0x1000uLL;
LABEL_16:
      if ( cchString != -1 )
        --cchString;
      ++v9;
    }
    v14 = cchScripts;
    v15 = lpScripts;
    if ( (v6 & 1) == 0 )
      v5 &= 0xFFFFFFFF7FFFEFFFuLL;
    v16 = v5;
    for ( i = 0; v16; v16 &= v16 - 1 )
      ++i;
    for ( j = v7; j; j &= j - 1 )
      ++i;
    if ( !lpScripts || !cchScripts )
      return i + 4 * i + 1;
    v19 = 0;
    while ( v5 || v7 )
    {
      if ( (v5 & 1) != 0 )
      {
        if ( StringCchCopyNW(v15, v14, (STRSAFE_PCNZWCH)(qword_1801F1EF0 + 2LL * v19), 4uLL) < 0 )
          goto LABEL_40;
        v15 += 4;
        v14 -= 4;
        if ( v14 > 0 )
        {
          *v15++ = 59;
          --v14;
        }
      }
      v5 >>= 1;
      if ( (v7 & 1) != 0 )
        v5 |= 0x8000000000000000uLL;
      v7 >>= 1;
      v19 += 4;
    }
    if ( v14 >= 1 )
    {
      *v15 = 0;
      return i + 4 * i + 1;
    }
LABEL_40:
    v21 = 122;
  }
  else
  {
    v21 = 87;
  }
  RtlSetLastWin32Error(v21);
  return 0;
}
