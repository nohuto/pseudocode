/*
 * XREFs of sub_1803F8D0C @ 0x1803F8D0C
 * Callers:
 *     sub_1803F0EC0 @ 0x1803F0EC0 (sub_1803F0EC0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803F8D0C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // ebx
  __int64 i; // rsi
  int v8; // r8d
  char result; // al
  tagRECT rc; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 0;
  for ( i = 0LL; ; i += 56LL )
  {
    v8 = *(_DWORD *)(a1 + 4);
    rc = *(tagRECT *)(i + *(_QWORD *)(a1 + 48) + 8);
    InflateRect(&rc, 0, v8);
    if ( *(_DWORD *)(a2 + 4) - rc.top <= (unsigned int)(rc.bottom - rc.top) )
      break;
    if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 56) )
      return 0;
  }
  result = 1;
  *a3 = v3;
  return result;
}
