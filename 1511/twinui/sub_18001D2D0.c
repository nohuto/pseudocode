/*
 * XREFs of sub_18001D2D0 @ 0x18001D2D0
 * Callers:
 *     sub_180038828 @ 0x180038828 (sub_180038828.c)
 *     sub_1800388CC @ 0x1800388CC (sub_1800388CC.c)
 *     sub_18015C520 @ 0x18015C520 (sub_18015C520.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001D2D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v10; // r9

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v4, &stru_1805F16C8) || (unsigned int)sub_180095C50(v6, &unk_1805FC010) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117F00(a1 + 8, v10);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v8;
}
