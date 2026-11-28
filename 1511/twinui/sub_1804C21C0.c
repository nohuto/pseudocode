/*
 * XREFs of sub_1804C21C0 @ 0x1804C21C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C21C0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    sub_180008184(&v7);
    v4 = (**a2)(a2, &stru_1806D1DC0, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      if ( v4 >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 64);
        if ( v5 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 40LL))(*(_QWORD *)(a1 + 64));
        sub_180050AF8((__int64 *)(a1 + 64), &v7);
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  sub_180008184(&v7);
  return (unsigned int)v4;
}
