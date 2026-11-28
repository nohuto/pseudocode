/*
 * XREFs of StrTokEx @ 0x180262324
 * Callers:
 *     ProcessAutoexec @ 0x1800956D4 (ProcessAutoexec.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 */

_BYTE *__fastcall StrTokEx(_BYTE **a1, unsigned __int8 *a2)
{
  _BYTE *v2; // r9
  __int64 v5; // rax
  bool v6; // cf
  unsigned int v7; // r8d
  _BYTE *v8; // r10
  _BYTE v9[32]; // [rsp+20h] [rbp-38h]

  v2 = *a1;
  if ( !*a1 )
    return 0LL;
  v5 = 0LL;
  v6 = 1;
  do
  {
    if ( !v6 )
      _report_rangecheckfailure();
    v9[v5++] = 0;
    v6 = (unsigned __int64)v5 < 0x20;
  }
  while ( v5 < 32 );
  do
  {
    v7 = *a2++;
    v9[(unsigned __int64)v7 >> 3] |= 1 << (v7 & 7);
  }
  while ( (_BYTE)v7 );
  while ( ((unsigned __int8)(1 << (*v2 & 7)) & v9[(unsigned __int64)(unsigned __int8)*v2 >> 3]) != 0 && *v2 )
    ++v2;
  v8 = v2;
  while ( *v2 )
  {
    if ( ((unsigned __int8)(1 << (*v2 & 7)) & v9[(unsigned __int64)(unsigned __int8)*v2 >> 3]) != 0 )
    {
      *v2++ = 0;
      break;
    }
    ++v2;
  }
  *a1 = v2;
  if ( v8 == v2 )
    return 0LL;
  return v8;
}
