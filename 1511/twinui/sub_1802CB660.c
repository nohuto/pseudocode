/*
 * XREFs of sub_1802CB660 @ 0x1802CB660
 * Callers:
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB660(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_1805492D4(a1);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    v2 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 136))(
           *(_QWORD *)(a1 + 136),
           &unk_1806B5968,
           &v4);
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)v4 + 24LL))(
             v4,
             0LL,
             &iid,
             &v5);
      if ( v2 >= 0 )
      {
        sub_180008184((__int64 *)(a1 + 144));
        v2 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, __int64))v5)(v5, &unk_1806B5958, a1 + 144);
      }
      sub_1800B27BC(&v5);
    }
    sub_180008184(&v4);
  }
  return (unsigned int)v2;
}
