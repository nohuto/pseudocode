/*
 * XREFs of sub_18010D4AC @ 0x18010D4AC
 * Callers:
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18001E328 @ 0x18001E328 (sub_18001E328.c)
 *     sub_18005B308 @ 0x18005B308 (sub_18005B308.c)
 *     sub_18010E84C @ 0x18010E84C (sub_18010E84C.c)
 *     sub_18028742C @ 0x18028742C (sub_18028742C.c)
 *     sub_180297BC4 @ 0x180297BC4 (sub_180297BC4.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 *     sub_1803FABC8 @ 0x1803FABC8 (sub_1803FABC8.c)
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 *     sub_1804EB520 @ 0x1804EB520 (sub_1804EB520.c)
 *     sub_18050CCF8 @ 0x18050CCF8 (sub_18050CCF8.c)
 *     sub_180511F00 @ 0x180511F00 (sub_180511F00.c)
 * Callees:
 *     sub_18005B5E4 @ 0x18005B5E4 (sub_18005B5E4.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18010DB50 @ 0x18010DB50 (sub_18010DB50.c)
 */

__int64 __fastcall sub_18010D4AC(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rsi
  volatile signed __int32 *v6; // rcx
  __int64 **v7; // rcx
  bool v8; // zf
  void *v10; // rbp

  v2 = a2 + 56;
  v4 = a1 + 56;
  sub_18010DB50(a1 + 56, a2 + 56);
  v6 = *(volatile signed __int32 **)(a1 + 312);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6, 0xFFFFFFFF) == 1 )
    {
      v10 = *(void **)(a1 + 312);
      if ( v10 )
      {
        sub_18005B5E4((__int64)v10 + 8);
        operator delete(v10);
      }
    }
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v4 = *(_QWORD *)(a1 + 312);
    if ( v4 )
      v4 += 8LL;
  }
  *(_QWORD *)(a1 + 48) = v4;
  *(_QWORD *)(a1 + 40) = v4 + 48;
  v7 = (__int64 **)(a1 + 8);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !*(_DWORD *)(a1 + 32) )
      sub_1800A4DB0((__int64)v7);
  }
  else if ( *(_DWORD *)(a1 + 32) )
  {
    sub_1800A4E84(v7);
  }
  v8 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v8 )
    sub_1800A4E84((__int64 **)(a2 + 8));
  return a1;
}
