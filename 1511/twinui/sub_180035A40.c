/*
 * XREFs of sub_180035A40 @ 0x180035A40
 * Callers:
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002D464 @ 0x18002D464 (sub_18002D464.c)
 *     sub_180034EC4 @ 0x180034EC4 (sub_180034EC4.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180166F70 @ 0x180166F70 (sub_180166F70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035A40(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    if ( *v7 == 1138479776 && v7[1] == 1200774844 && v7[2] == 490878874 && v7[3] == 1636326469
      || *v7 == 196430241 && v7[1] == 1206774502 && v7[2] == 617258674 && v7[3] == -1918016274 )
    {
      *v6 = a1;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v5, &unk_1805FBF98) )
        return (unsigned int)-2147467262;
      *v6 = a1 + 200;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return v4;
}
