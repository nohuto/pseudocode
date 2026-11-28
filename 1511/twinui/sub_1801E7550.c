/*
 * XREFs of sub_1801E7550 @ 0x1801E7550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B155C @ 0x1803B155C (sub_1803B155C.c)
 */

__int64 __fastcall sub_1801E7550(__int64 *a1)
{
  LPVOID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_180008184((__int64 *)&v3);
  v3 = 0LL;
  if ( *a1 && (int)sub_1800B79AC(a1, &stru_18061F180, &v3, 1) >= 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *((unsigned int *)a1 + 2));
  sub_1803B155C(a1);
  sub_180008184((__int64 *)&v3);
  return 0LL;
}
