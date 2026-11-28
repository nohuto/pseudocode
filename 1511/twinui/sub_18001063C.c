/*
 * XREFs of sub_18001063C @ 0x18001063C
 * Callers:
 *     sub_1800105B0 @ 0x1800105B0 (sub_1800105B0.c)
 * Callees:
 *     sub_18001053C @ 0x18001053C (sub_18001053C.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001063C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( (unsigned int)sub_180095C50(v4, &unk_1805EED50) )
    {
      *v7 = a1;
      v10 = 0;
    }
    else
    {
      v8 = a1 + 16;
      if ( (unsigned int)sub_180095C50(v6, &unk_1805EFBF0) )
      {
        *v7 = v8;
        v10 = 0;
        goto LABEL_6;
      }
      v10 = sub_18001053C(v8 + 8, v9);
    }
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
