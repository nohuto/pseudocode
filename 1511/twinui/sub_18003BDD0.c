/*
 * XREFs of sub_18003BDD0 @ 0x18003BDD0
 * Callers:
 *     sub_18003B3B8 @ 0x18003B3B8 (sub_18003B3B8.c)
 *     sub_18003B4CC @ 0x18003B4CC (sub_18003B4CC.c)
 *     sub_18003B900 @ 0x18003B900 (sub_18003B900.c)
 *     sub_18016F4C0 @ 0x18016F4C0 (sub_18016F4C0.c)
 *     sub_18016F4D0 @ 0x18016F4D0 (sub_18016F4D0.c)
 *     sub_18016F4E0 @ 0x18016F4E0 (sub_18016F4E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003BDD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // r10
  int v13; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_1805EE428) )
  {
    *v7 = a1;
  }
  else
  {
    if ( !(unsigned int)sub_180095C50(v6, &unk_1805EEBD0) )
    {
      if ( (unsigned int)sub_180095C50(v8, &unk_1805EEBB0) )
      {
        *v7 = v11;
      }
      else
      {
        if ( !(unsigned int)sub_180095C50(v10, &unk_1805FCBF0) )
        {
          v13 = -2147467262;
          goto LABEL_7;
        }
        *v7 = v12 + 8;
      }
      v13 = 0;
LABEL_7:
      if ( v13 < 0 )
        return (unsigned int)v13;
      goto LABEL_11;
    }
    *v7 = v9;
  }
  v13 = 0;
LABEL_11:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v13;
}
