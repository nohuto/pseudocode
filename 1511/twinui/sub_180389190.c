/*
 * XREFs of sub_180389190 @ 0x180389190
 * Callers:
 *     sub_1803892E4 @ 0x1803892E4 (sub_1803892E4.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803089FC @ 0x1803089FC (sub_1803089FC.c)
 *     sub_180388F90 @ 0x180388F90 (sub_180388F90.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

__int64 __fastcall sub_180389190(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64), __int64 a3)
{
  __int64 *v3; // r15
  int v6; // ebx
  int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // eax

  v3 = (__int64 *)(a1 + 16);
  v6 = (**a2)(a2, &stru_180612478, a1 + 16);
  sub_1803089FC((__int64 *)(a1 + 64), v3);
  v7 = 0;
  if ( v6 >= 0 )
  {
    sub_1800C57DC(a1 + 72);
    *(_QWORD *)(a1 + 80) = -1LL;
    *(_QWORD *)(a1 + 88) = -1LL;
    v6 = sub_180388F90(a1, a1 + 72);
    if ( v6 >= 0 )
    {
      sub_180008134((__int64 *)(a1 + 24), a3);
      v6 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)a3 + 72LL))(
             a3,
             &unk_1806A6218,
             &unk_180621E28,
             a1 + 32);
      if ( v6 >= 0 )
      {
        v8 = *v3;
        sub_1800C57DC(a1 + 40);
        *(_QWORD *)(a1 + 48) = -1LL;
        *(_QWORD *)(a1 + 56) = -1LL;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 2147647488LL, a1 + 40);
        if ( v6 >= 0 )
        {
          v9 = *v3;
          *(_DWORD *)(a1 + 144) = 6;
          v10 = sub_18054BB28(v9);
          *(_DWORD *)(a1 + 120) = 2763306;
          *(_DWORD *)(a1 + 124) = 15126632;
          LOBYTE(v7) = v10 != 0;
          *(_DWORD *)(a1 + 148) = v7;
        }
      }
    }
  }
  return (unsigned int)v6;
}
