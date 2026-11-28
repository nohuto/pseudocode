/*
 * XREFs of sub_1803BB530 @ 0x1803BB530
 * Callers:
 *     sub_1803BBE20 @ 0x1803BBE20 (sub_1803BBE20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BCB1C @ 0x1803BCB1C (sub_1803BCB1C.c)
 */

__int64 __fastcall sub_1803BB530(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  LPVOID v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  LPVOID v9; // [rsp+50h] [rbp+10h] BYREF

  v9 = 0LL;
  sub_180008184((__int64 *)&v9);
  v2 = *a1;
  v9 = 0LL;
  v3 = (__int64 *)(v2 + 8);
  if ( *v3 && (int)sub_1800B79AC(v3, &stru_180612478, &v9, 1) >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v4 = v9;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, 2147844096LL, &v6) >= 0 )
      sub_1803BCB1C(v6);
    sub_1800C57DC((__int64)&v6);
  }
  return sub_180008184((__int64 *)&v9);
}
