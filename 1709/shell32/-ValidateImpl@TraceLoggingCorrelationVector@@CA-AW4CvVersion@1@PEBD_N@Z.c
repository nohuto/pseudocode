/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800FC984
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800FC8AC (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall TraceLoggingCorrelationVector::ValidateImpl(__int64 a1, char a2)
{
  unsigned __int64 v4; // rsi
  char v5; // dl
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  char v9; // r9
  __int64 v10; // r10
  char v11; // bp
  unsigned __int64 v12; // rbx
  char *v13; // rax
  char *v14; // rdi
  rsize_t v15; // rdi
  char Destination[8]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v17; // [rsp+28h] [rbp-40h]
  char v18; // [rsp+2Ah] [rbp-3Eh]

  v4 = -1LL;
  do
    ++v4;
  while ( *(_BYTE *)(a1 + v4) );
  if ( v4 < 0x12 )
    return 0;
  v5 = 2;
  if ( v4 < 0x18 )
    v5 = 1;
  v6 = 0LL;
  v7 = 16LL;
  if ( !a2 )
  {
    do
    {
      while ( v6 < v7 )
      {
        v9 = *(_BYTE *)(a1 + v6);
        if ( (unsigned __int8)(v9 - 43) > 0x2Fu || (v10 = 0xFFFFFFC07FF1LL, !_bittest64(&v10, (char)(v9 - 43))) )
        {
          if ( (unsigned __int8)(v9 - 97) > 0x19u )
            return 0;
        }
        ++v6;
      }
      if ( *(_BYTE *)(a1 + v6) != 46 )
        v7 = 22LL;
      --v5;
    }
    while ( v5 );
    v11 = (v7 == 22) + 1;
    while ( *(_BYTE *)(a1 + v6) == 46 )
    {
      v12 = v6 + 1;
      if ( v12 >= v4 )
        break;
      *(_QWORD *)Destination = 0LL;
      v17 = 0;
      v18 = 0;
      v13 = strchr((const char *)(a1 + v12), 46);
      v14 = v13 ? &v13[-a1] : (char *)v4;
      v15 = (rsize_t)&v14[-v12];
      if ( v15 > 0xB )
        break;
      strncpy_s(Destination, 0xBuLL, (const char *)(a1 + v12), v15);
      _set_errno(0);
      if ( !strtol(Destination, 0LL, 10) && Destination[0] != 48 && Destination[1] )
        break;
      if ( *_errno() == 34 )
        break;
      v6 = v15 + v12;
      if ( v6 >= v4 )
        return v11;
    }
    return 0;
  }
  do
  {
    if ( *(_BYTE *)(a1 + v7) == 46 )
      break;
    v7 = 22LL;
    --v5;
  }
  while ( v5 );
  return v5;
}
