/*
 * XREFs of sub_1803F6450 @ 0x1803F6450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803F6450(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 368);
  v4 = 0LL;
  sub_180008184(&v4);
  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, &unk_1805EE478, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a1 + 200);
  sub_180008184(&v4);
  return 1;
}
