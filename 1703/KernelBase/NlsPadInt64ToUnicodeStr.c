/*
 * XREFs of NlsPadInt64ToUnicodeStr @ 0x1800051B0
 * Callers:
 *     DoFormatDuration @ 0x180004F74 (DoFormatDuration.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall NlsPadInt64ToUnicodeStr(unsigned __int64 a1, unsigned __int64 a2, int a3, wchar_t *a4, int a5)
{
  unsigned __int64 v5; // r14
  unsigned int v9; // ebp
  wchar_t *v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  DWORD v15; // ecx
  unsigned __int64 v16; // rdi
  wchar_t *v17; // r8
  unsigned __int64 v18; // rdx
  wchar_t *v19; // rdi
  unsigned __int64 i; // rcx
  _WORD v21[64]; // [rsp+20h] [rbp-C8h] BYREF

  v5 = a2;
  v9 = 0;
  if ( a3 )
    v5 = 7LL;
  if ( v5 + 21 > 0x40 || a2 >= 0x40 || (v10 = &v21[v5], _ui64tow_s(a1, v10, 64 - v5, 10)) )
  {
LABEL_31:
    v15 = 87;
    goto LABEL_32;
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
    v16 = a2 - 7;
    if ( v16 + v11 + v5 + 1 < 0x40 )
    {
      v17 = &v10[v11];
      if ( v16 )
      {
        v18 = 2 * v16;
        v19 = v17;
        for ( i = v18 >> 1; i; --i )
          *v19++ = 48;
        v17 = (wchar_t *)((char *)v17 + v18);
      }
      *v17 = 0;
      goto LABEL_12;
    }
    goto LABEL_31;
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
LABEL_32:
  SetLastError_0(v15);
  return 0xFFFFFFFFLL;
}
