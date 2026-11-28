/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18026E2E0
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18026C59C (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18026D9B0 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

char __fastcall TraceLoggingCorrelationVector::ValidateImpl(const char *szCorrelationVector, bool fOnlyCheckVersion)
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
  unsigned __int64 v14; // rdi
  rsize_t v15; // rdi
  char buffer[16]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -1LL;
  do
    ++v4;
  while ( szCorrelationVector[v4] );
  if ( v4 < 0x12 )
    return 0;
  v5 = 2;
  if ( v4 < 0x18 )
    v5 = 1;
  v6 = 0LL;
  v7 = 16LL;
  if ( !fOnlyCheckVersion )
  {
    do
    {
      while ( v6 < v7 )
      {
        v9 = szCorrelationVector[v6];
        if ( (unsigned __int8)(v9 - 43) > 0x2Fu || (v10 = 0xFFFFFFC07FF1LL, !_bittest64(&v10, (char)(v9 - 43))) )
        {
          if ( (unsigned __int8)(v9 - 97) > 0x19u )
            return 0;
        }
        ++v6;
      }
      if ( szCorrelationVector[v6] != 46 )
        v7 = 22LL;
      --v5;
    }
    while ( v5 );
    v11 = (v7 == 22) + 1;
    while ( szCorrelationVector[v6] == 46 )
    {
      v12 = v6 + 1;
      if ( v12 >= v4 )
        break;
      memset(buffer, 0, 11);
      v13 = strchr(&szCorrelationVector[v12], 46);
      v14 = v13 ? v13 - szCorrelationVector : v4;
      v15 = v14 - v12;
      if ( v15 > 0xB )
        break;
      strncpy_s(buffer, 0xBuLL, &szCorrelationVector[v12], v15);
      _set_errno(0);
      if ( !strtol(buffer, 0LL, 10) && buffer[0] != 48 && buffer[1] )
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
    if ( szCorrelationVector[v7] == 46 )
      break;
    v7 = 22LL;
    --v5;
  }
  while ( v5 );
  return v5;
}
