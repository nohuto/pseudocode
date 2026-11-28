/*
 * XREFs of sub_1805500C8 @ 0x1805500C8
 * Callers:
 *     sub_1805501C8 @ 0x1805501C8 (sub_1805501C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_1805500C8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v1; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = (**a1)(a1, &stru_180612478, &v5);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           4LL,
           &stru_1805F6738,
           &v4);
    if ( v1 >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      v1 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v4 + 48LL))(v4, &unk_1806B3308, &pvar);
      PropVariantClear(&pvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v1;
}
