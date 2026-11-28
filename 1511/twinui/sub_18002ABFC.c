/*
 * XREFs of sub_18002ABFC @ 0x18002ABFC
 * Callers:
 *     sub_18002ABF0 @ 0x18002ABF0 (sub_18002ABF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002ABFC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v10; // rcx
  __int64 v11; // rcx

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( (unsigned int)sub_180095C50(v4, &unk_1805F98F8) || (unsigned int)sub_180095C50(v6, &unk_1805F85A0) )
    {
      *v7 = a1;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v10, &unk_1805F8590) )
      {
        if ( (unsigned int)sub_180095C50(v11, &unk_1806C6260) )
        {
          v8 = 0;
          *v7 = a1 + 168;
          goto LABEL_6;
        }
        v8 = -2147467262;
LABEL_5:
        if ( v8 < 0 )
          return (unsigned int)v8;
LABEL_6:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v8;
      }
      *v7 = a1 + 8;
    }
    v8 = 0;
    goto LABEL_5;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
