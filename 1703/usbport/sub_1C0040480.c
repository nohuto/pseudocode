/*
 * XREFs of sub_1C0040480 @ 0x1C0040480
 * Callers:
 *     sub_1C003A4CC @ 0x1C003A4CC (sub_1C003A4CC.c)
 *     sub_1C003A984 @ 0x1C003A984 (sub_1C003A984.c)
 *     sub_1C003E030 @ 0x1C003E030 (sub_1C003E030.c)
 *     sub_1C003F9E8 @ 0x1C003F9E8 (sub_1C003F9E8.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1C0040480(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  _DWORD v5[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), v5);
  return a2 <= v5[0] && a2 && (*(_BYTE *)(v2 + 1676) & 4) == 0;
}
