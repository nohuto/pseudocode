/*
 * XREFs of sub_1804D7820 @ 0x1804D7820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D7820(__int64 a1)
{
  __int64 v1; // rdi
  LPVOID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = a1 + 16;
  sub_180008184((__int64 *)&v3);
  if ( (int)sub_1800B79AC((__int64 *)v1, &stru_18061F8B0, &v3, 0) >= 0 )
    (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(v1 + 8) + 48LL))(*(_QWORD *)(v1 + 8), v3);
  return sub_180008184((__int64 *)&v3);
}
