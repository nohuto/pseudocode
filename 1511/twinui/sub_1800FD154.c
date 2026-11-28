/*
 * XREFs of sub_1800FD154 @ 0x1800FD154
 * Callers:
 *     sub_18004B620 @ 0x18004B620 (sub_18004B620.c)
 *     sub_1800FCD80 @ 0x1800FCD80 (sub_1800FCD80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FD154(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  _DWORD *v7; // rcx
  unsigned int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( *v6 == -151727873 && v6[1] == 1089469670 && v6[2] == 942098342 && v6[3] == 660355012
      || (a1 += 64LL, sub_180095C50(v4, dword_1805F7AF8))
      || sub_180095C50(v7, dword_1805F7AE8) )
    {
      v8 = 0;
      *v5 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
