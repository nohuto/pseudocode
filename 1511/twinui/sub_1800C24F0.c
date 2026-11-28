/*
 * XREFs of sub_1800C24F0 @ 0x1800C24F0
 * Callers:
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1800C22A4 @ 0x1800C22A4 (sub_1800C22A4.c)
 *     sub_1800C26C0 @ 0x1800C26C0 (sub_1800C26C0.c)
 *     sub_1802A7CC0 @ 0x1802A7CC0 (sub_1802A7CC0.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_1802A8200 @ 0x1802A8200 (sub_1802A8200.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800C2354 @ 0x1800C2354 (sub_1800C2354.c)
 *     sub_1800C2414 @ 0x1800C2414 (sub_1800C2414.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C24F0(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *v3; // rdi
  __int64 v6; // rdx
  char v7; // bp
  char v8; // r14
  int v9; // eax
  __int64 v10; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2 == 0;
  v3 = (__int64 *)(a1 + 152);
  v6 = *(_QWORD *)(a1 + 152);
  v7 = !v2;
  v8 = v6 != 0;
  if ( a2 != v6 )
  {
    v9 = sub_1800C2414(a1, v6, a2);
    if ( v9 < 0 )
      sub_180145174(retaddr, 615LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v9);
  }
  sub_1800C08C0(v3, a2);
  if ( v7 != v8 )
  {
    v10 = **(_QWORD **)(a1 + 160);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(v10 + 24))(*(_QWORD *)(a1 + 160));
    else
      (*(void (__fastcall **)(_QWORD))(v10 + 32))(*(_QWORD *)(a1 + 160));
    sub_1800C2354(a1, v7);
  }
  return 0LL;
}
