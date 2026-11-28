/*
 * XREFs of sub_1803528FC @ 0x1803528FC
 * Callers:
 *     sub_180352150 @ 0x180352150 (sub_180352150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 */

__int64 __fastcall sub_1803528FC(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  v4 = sub_18034E2E0(*(_QWORD *)(a1 + 8));
  sub_180321B08(v4, &v7);
  if ( v7 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, a2);
  else
    v5 = -2147467259;
  sub_180008184(&v7);
  return v5;
}
