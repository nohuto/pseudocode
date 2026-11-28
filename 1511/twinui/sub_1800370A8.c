/*
 * XREFs of sub_1800370A8 @ 0x1800370A8
 * Callers:
 *     sub_180037010 @ 0x180037010 (sub_180037010.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800FB86C @ 0x1800FB86C (sub_1800FB86C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800370A8(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( *v6 == 1138479776 && v6[1] == 1200774844 && v6[2] == 490878874 && v6[3] == 1636326469
      || *v6 == 196430241 && v6[1] == 1206774502 && v6[2] == 617258674 && v6[3] == -1918016274
      || (a1 += 200LL, (unsigned int)sub_180095C50(v4, &unk_1805F7490)) )
    {
      *v5 = a1;
      v10 = 0;
    }
    else
    {
      v8 = a1 + 8;
      if ( (unsigned int)sub_180095C50(v7, &unk_1805FBF88) )
      {
        *v5 = v8;
        v10 = 0;
      }
      else
      {
        v10 = sub_1800FB86C(v8 + 8, v9);
      }
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
