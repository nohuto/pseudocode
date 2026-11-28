/*
 * XREFs of sub_180549E40 @ 0x180549E40
 * Callers:
 *     sub_18054A0E4 @ 0x18054A0E4 (sub_18054A0E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054A290 @ 0x18054A290 (sub_18054A290.c)
 */

__int64 __fastcall sub_180549E40(__int64 a1)
{
  unsigned int v1; // esi
  int v3; // [rsp+50h] [rbp+28h] BYREF
  __int64 v4; // [rsp+58h] [rbp+30h] BYREF
  __int64 v5; // [rsp+60h] [rbp+38h] BYREF
  __int64 v6; // [rsp+68h] [rbp+40h] BYREF

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         0LL,
         &stru_1805EEB80,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v3) >= 0
      && v3 == 1
      && (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v4 + 32LL))(
           v4,
           0LL,
           &unk_1806B5C40,
           &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, &stru_1805F5EB8, &v5) >= 0 )
      {
        v1 = sub_18054A290(v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
