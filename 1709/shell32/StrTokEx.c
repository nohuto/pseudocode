/*
 * XREFs of StrTokEx @ 0x18019BE68
 * Callers:
 *     ProcessAutoexec @ 0x180101098 (ProcessAutoexec.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 */

_BYTE *__fastcall StrTokEx(_BYTE **a1, unsigned __int8 *a2)
{
  _BYTE *v2; // r9
  __int64 v3; // r10
  __int64 v6; // rax
  bool v7; // cf
  unsigned int v8; // r8d
  _BYTE *v9; // rbx
  _BYTE *v10; // r11
  _BYTE v11[32]; // [rsp+20h] [rbp-38h]

  v2 = *a1;
  v3 = 0LL;
  if ( !*a1 )
    return 0LL;
  v6 = 0LL;
  v7 = 1;
  do
  {
    if ( !v7 )
      _report_rangecheckfailure();
    v11[v6++] = 0;
    v7 = (unsigned __int64)v6 < 0x20;
  }
  while ( v6 < 32 );
  do
  {
    v8 = *a2++;
    v11[(unsigned __int64)v8 >> 3] |= 1 << (v8 & 7);
  }
  while ( (_BYTE)v8 );
  while ( ((unsigned __int8)(1 << (*v2 & 7)) & v11[(unsigned __int64)(unsigned __int8)*v2 >> 3]) != 0 && *v2 )
    ++v2;
  v9 = v2;
  v10 = v2;
  while ( *v2 )
  {
    if ( ((unsigned __int8)(1 << (*v2 & 7)) & v11[(unsigned __int64)(unsigned __int8)*v2 >> 3]) != 0 )
    {
      *v2++ = 0;
      break;
    }
    ++v2;
  }
  *a1 = v2;
  if ( v10 != v2 )
    return v9;
  return (_BYTE *)v3;
}
