/*
 * XREFs of sub_180039060 @ 0x180039060
 * Callers:
 *     sub_180038A08 @ 0x180038A08 (sub_180038A08.c)
 *     sub_180038AC8 @ 0x180038AC8 (sub_180038AC8.c)
 *     sub_18015C530 @ 0x18015C530 (sub_18015C530.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180039060(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v4, &unk_1805FC010) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117F00(a1 + 8, v7);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
