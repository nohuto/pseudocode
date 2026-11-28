/*
 * XREFs of sub_180312AD0 @ 0x180312AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180312AD0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  sub_1800CE5C0((__int64 *)(a1 + 240), a2);
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 152))(*(_QWORD *)(a1 + 152), dword_1806B7290, &v6) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
  v5 = 0LL;
  sub_180008184(&v5);
  if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 144))(*(_QWORD *)(a1 + 144), dword_1806B7290, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
  sub_180008184(&v5);
  return sub_180008184(&v6);
}
