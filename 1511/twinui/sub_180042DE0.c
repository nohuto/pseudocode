/*
 * XREFs of sub_180042DE0 @ 0x180042DE0
 * Callers:
 *     sub_180042BD0 @ 0x180042BD0 (sub_180042BD0.c)
 *     sub_180042C5C @ 0x180042C5C (sub_180042C5C.c)
 *     sub_180165170 @ 0x180165170 (sub_180165170.c)
 *     sub_180165180 @ 0x180165180 (sub_180165180.c)
 *     sub_180165190 @ 0x180165190 (sub_180165190.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180042DE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v10; // r9
  __int64 v11; // r10

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &stru_1805FDBE0) )
  {
    *v7 = a1;
    v8 = 0;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v6, &unk_1806BD920) )
    {
      *v7 = v10;
      v8 = 0;
    }
    else
    {
      v8 = sub_180096AA0(v10 + 8, v11);
    }
    if ( v8 >= 0 )
      goto LABEL_5;
    if ( (unsigned int)sub_180095C50(v11, &stru_1806BD910) )
    {
      v8 = 0;
      *v7 = a1 + 48;
      goto LABEL_5;
    }
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v8;
}
