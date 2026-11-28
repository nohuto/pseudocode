/*
 * XREFs of sub_180337C00 @ 0x180337C00
 * Callers:
 *     sub_180337C7C @ 0x180337C7C (sub_180337C7C.c)
 *     sub_180337D8C @ 0x180337D8C (sub_180337D8C.c)
 *     sub_180338240 @ 0x180338240 (sub_180338240.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_DWORD *__fastcall sub_180337C00(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  int v4; // edi
  int v5; // eax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v4 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 112LL))(v2, &v7);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 128LL))(v2);
  *a2 = v5;
  a2[1] = v4 + v5;
  return a2;
}
