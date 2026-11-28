/*
 * XREFs of sub_18037A3B0 @ 0x18037A3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037A540 @ 0x18037A540 (sub_18037A540.c)
 *     sub_18037AB90 @ 0x18037AB90 (sub_18037AB90.c)
 *     sub_18037B7C0 @ 0x18037B7C0 (sub_18037B7C0.c)
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037A3B0(__int64 a1, const wchar_t *a2)
{
  __int64 v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)sub_18037A540(a1, a2, &v7) >= 0 )
  {
    v8 = 0LL;
    if ( (qword_18075F640 & 0x400) != 0 )
    {
      sub_180008184(&v8);
      if ( (int)sub_18037FFF0(*(_QWORD *)(a1 + 64), a2, &v8) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 312LL))(v8, &v6) >= 0
        && (qword_18075F640 & 0x400) != 0 )
      {
        sub_180050F78(v4, &stru_18065A5E0, a2, v6);
      }
    }
    if ( (v7 & 3) != 0 )
    {
      sub_18037B7C0(a1, a2);
      sub_18037C170(a1, a2);
    }
    else
    {
      sub_18037AB90(a1, a2, 1LL);
    }
    sub_180008184(&v8);
  }
  return 0LL;
}
