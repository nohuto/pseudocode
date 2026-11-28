/*
 * XREFs of sub_1804E0C30 @ 0x1804E0C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804E0AEC @ 0x1804E0AEC (sub_1804E0AEC.c)
 *     sub_1804E0BF0 @ 0x1804E0BF0 (sub_1804E0BF0.c)
 *     sub_1805484C8 @ 0x1805484C8 (sub_1805484C8.c)
 */

char __fastcall sub_1804E0C30(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // eax
  __int64 (*v7)(void); // [rsp+40h] [rbp+18h] BYREF

  v7 = DirectUI::TouchButton::Click;
  LOBYTE(v5) = sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&v7);
  if ( (_BYTE)v5 )
  {
    v5 = sub_1804E0AEC(*a3);
    if ( v5 )
    {
      sub_1804E0BF0(a1 - 16);
      v5 = sub_1805484C8(*a3, &v7);
      if ( v5 >= 0 )
        LOBYTE(v5) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(
                       *(_QWORD *)(a1 + 32),
                       (unsigned int)v7);
      *((_BYTE *)a3 + 16) = 1;
    }
  }
  return v5;
}
