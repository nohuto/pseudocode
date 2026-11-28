/*
 * XREFs of sub_18054DDC4 @ 0x18054DDC4
 * Callers:
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054DD3C @ 0x18054DD3C (sub_18054DD3C.c)
 *     sub_18054DF64 @ 0x18054DF64 (sub_18054DF64.c)
 */

__int64 __fastcall sub_18054DDC4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // esi
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  sub_1800F83FC(&v5, 0LL);
  if ( (int)sub_1800F8448((__int64)&v5, a1, 8u, (__int64)&unk_1806A65A0, 1u) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(v5, &unk_1806A65A0, &pvar) >= 0
      && pvar.vt
      && (int)sub_18054DD3C(&pvar) >= 0 )
    {
      v2 = sub_18054DF64(&pvar);
    }
    PropVariantClear(&pvar);
  }
  sub_1800F83B0(&v5);
  return v2;
}
