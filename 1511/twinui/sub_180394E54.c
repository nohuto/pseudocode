/*
 * XREFs of sub_180394E54 @ 0x180394E54
 * Callers:
 *     sub_180394D00 @ 0x180394D00 (sub_180394D00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180394E54(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 40) && (int)sub_1800B79AC((__int64 *)(a1 + 40), (const IID *)dword_180621EC0, &v7, 1) >= 0 )
    (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
  return sub_180008184((__int64 *)&v7);
}
