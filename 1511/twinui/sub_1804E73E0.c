/*
 * XREFs of sub_1804E73E0 @ 0x1804E73E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D3F04 @ 0x1800D3F04 (sub_1800D3F04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E73E0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
  {
    if ( a1 == 16 )
      v3 = 0LL;
    else
      v3 = a1 + 72;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 168), v3);
  }
  sub_1800CE624(&qword_18075FAE0);
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 48LL))(*(_QWORD *)(a1 + 152));
  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 120)
    && (int)sub_1800D3F04((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 120), &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
  }
  sub_180008184(&v6);
  return 0LL;
}
