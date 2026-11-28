/*
 * XREFs of NlsPadInt64ToUnicodeStr @ 0x180004120
 * Callers:
 *     DoFormatDuration @ 0x180003EFC (DoFormatDuration.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall NlsPadInt64ToUnicodeStr(unsigned __int64 a1, unsigned __int64 a2, int a3, wchar_t *a4, int a5)
{
  unsigned __int64 v5; // rdi
  unsigned int v9; // ebp
  wchar_t *v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  DWORD v15; // ecx
  wchar_t *v16; // r8
  wchar_t *v17; // rdi
  unsigned __int64 v18; // rcx
  _WORD v19[64]; // [rsp+20h] [rbp-C8h] BYREF

  v5 = a2;
  v9 = 0;
  if ( a3 )
    v5 = 7LL;
  if ( v5 + 21 > 0x40 || a2 >= 0x40 || (v10 = &v19[v5], _ui64tow_s(a1, v10, 64 - v5, 10)) )
  {
LABEL_30:
    v15 = 87;
    goto LABEL_31;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 < v5 )
  {
    v12 = v5 - v11;
    v11 = v5;
    do
    {
      *--v10 = 48;
      --v12;
    }
    while ( v12 );
  }
  if ( a3 )
  {
    if ( a2 < 7 )
    {
      v10[a2 - 7 + v11] = 0;
      goto LABEL_12;
    }
    if ( a2 - 7 + v11 + v5 + 1 < 0x40 )
    {
      v16 = &v10[v11];
      if ( a2 != 7 )
      {
        v17 = &v10[v11];
        v18 = a2 - 7;
        v16 += a2 - 7;
        while ( v18 )
        {
          *v17++ = 48;
          --v18;
        }
      }
      *v16 = 0;
      goto LABEL_12;
    }
    goto LABEL_30;
  }
LABEL_12:
  while ( *v10 )
  {
    if ( a4 )
    {
      if ( a5 <= 0 )
        goto LABEL_21;
      --a5;
      *a4++ = *v10;
    }
    ++v10;
    ++v9;
  }
  if ( !a4 )
    return v9;
  if ( a5 > 0 )
  {
    *a4 = 0;
    return v9;
  }
LABEL_21:
  v15 = 122;
LABEL_31:
  SetLastError_0(v15);
  return 0xFFFFFFFFLL;
}
