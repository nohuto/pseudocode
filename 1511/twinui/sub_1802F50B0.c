/*
 * XREFs of sub_1802F50B0 @ 0x1802F50B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F45A0 @ 0x1802F45A0 (sub_1802F45A0.c)
 */

__int64 __fastcall sub_1802F50B0(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  *(_DWORD *)(a1 + 88) = a2;
  v3 = (_QWORD *)(a1 + 24);
  if ( *v3 && (int)sub_1802F45A0(v3, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, a2);
  sub_180008184(&v5);
  return 0LL;
}
