/*
 * XREFs of sub_18034EC20 @ 0x18034EC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 */

char __fastcall sub_18034EC20(__int64 a1)
{
  char v1; // di
  __int64 v2; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v2 = sub_18034E2E0(a1);
  if ( v2 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    sub_180321B08(v2, &v4);
    if ( v4 )
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
    sub_180008184(&v4);
  }
  return v1;
}
