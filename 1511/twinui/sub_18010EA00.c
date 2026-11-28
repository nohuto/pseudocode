/*
 * XREFs of sub_18010EA00 @ 0x18010EA00
 * Callers:
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010EA00(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r10
  _DWORD *v7; // rcx
  __int64 v8; // r10
  unsigned int v9; // esi

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == -1796592748 && a2[1] == 1239476684 && a2[2] == 1693384640 && a2[3] == -1873047606 )
    {
      *a3 = a1;
LABEL_19:
      v9 = 0;
      goto LABEL_8;
    }
    if ( sub_180095C50(a2, &dword_1805F6828) )
    {
      *a3 = a1;
    }
    else
    {
      if ( sub_180095C50(v4, &stru_18060B468) )
      {
        *a3 = v6;
        goto LABEL_19;
      }
      if ( !sub_180095C50(v5, &dword_18060B458) && !sub_180095C50(v7, &dword_1805F11D0) )
        return (unsigned int)-2147467262;
      *a3 = v8;
    }
    v9 = 0;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return v9;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
