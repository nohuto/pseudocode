/*
 * XREFs of sub_18048E660 @ 0x18048E660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048E660(__int64 a1)
{
  __int64 v1; // rsi
  LPVOID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = a1 + 16;
  sub_180048AE4((__int64 *)&v3);
  if ( (int)sub_1800B79AC((__int64 *)v1, (const IID *)dword_1805EED70, &v3, 0) >= 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *(unsigned int *)(v1 + 8));
  return sub_180048AE4((__int64 *)&v3);
}
