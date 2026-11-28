/*
 * XREFs of sub_1800281CC @ 0x1800281CC
 * Callers:
 *     sub_1800281C0 @ 0x1800281C0 (sub_1800281C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800281CC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // esi

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( (unsigned int)sub_180095C50(v4, &stru_1805F6B28) )
      goto LABEL_9;
    v8 = a1 + 8;
    if ( (unsigned int)sub_180095C50(v6, &unk_1805F6F28) )
    {
      *v7 = v8;
      v11 = 0;
      goto LABEL_7;
    }
    a1 = v8 + 8;
    if ( (unsigned int)sub_180095C50(v9, &stru_1805F7360) )
    {
LABEL_9:
      *v7 = a1;
      v11 = 0;
    }
    else
    {
      v11 = sub_180096AA0(a1 + 8, v10);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v11;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
