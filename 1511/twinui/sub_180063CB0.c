/*
 * XREFs of sub_180063CB0 @ 0x180063CB0
 * Callers:
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 *     sub_180166F50 @ 0x180166F50 (sub_180166F50.c)
 *     sub_180166F60 @ 0x180166F60 (sub_180166F60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180063CB0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  int v9; // esi
  __int64 v11; // rcx

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_1805F8060)
    || (unsigned int)sub_180095C50(v6, &unk_1805F8070)
    || (a1 += 8LL, (unsigned int)sub_180095C50(v8, &unk_1806C7150)) )
  {
    *v7 = a1;
    v9 = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  if ( (unsigned int)sub_180095C50(v11, &unk_1806C7140) )
  {
    v9 = 0;
    *v7 = a1 + 8;
  }
  else
  {
    v9 = -2147467262;
  }
  if ( v9 >= 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}
