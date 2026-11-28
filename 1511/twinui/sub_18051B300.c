/*
 * XREFs of sub_18051B300 @ 0x18051B300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ADD4 @ 0x18051ADD4 (sub_18051ADD4.c)
 */

__int64 __fastcall sub_18051B300(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = sub_18051ADD4((_QWORD *)(a1 + 16), &v5);
  if ( v1 < 0 )
  {
    v2 = 93;
LABEL_5:
    sub_1800E45D0((int)retaddr, v2, (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", v1);
    return sub_180008184(&v5);
  }
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  if ( v1 < 0 )
  {
    v2 = 94;
    goto LABEL_5;
  }
  return sub_180008184(&v5);
}
