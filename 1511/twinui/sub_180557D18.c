/*
 * XREFs of sub_180557D18 @ 0x180557D18
 * Callers:
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 *     sub_180487618 @ 0x180487618 (sub_180487618.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180557D18(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebp
  __int64 v5; // rax
  unsigned int v7; // [rsp+70h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+20h] BYREF

  v4 = CoCreateInstance(&stru_1806A6B30, 0LL, 3u, &stru_1806D7258, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           25LL,
           1LL,
           -2147483647LL,
           a1,
           0LL);
    if ( v4 >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(a2 + 2 * v5) );
      if ( (*(int (__fastcall **)(LPVOID, __int64, _QWORD, unsigned int *))(*(_QWORD *)ppv + 48LL))(
             ppv,
             a2,
             (unsigned int)(2 * v5 + 2),
             &v7) >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
