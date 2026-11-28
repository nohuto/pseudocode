/*
 * XREFs of sub_1805B25D8 @ 0x1805B25D8
 * Callers:
 *     sub_1805B15BC @ 0x1805B15BC (sub_1805B15BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A055C @ 0x1805A055C (sub_1805A055C.c)
 */

char __fastcall sub_1805B25D8(__int64 a1, unsigned int a2, const FILETIME *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( CompareFileTime(*(const FILETIME **)a1, a3) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v5 + 64) )
    {
      pv = 0LL;
      v6 = *(_QWORD *)(v5 + 96);
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 64LL) + 192LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL),
          pv,
          0LL);
      CoTaskMemFree(pv);
    }
    v7 = *(_QWORD *)(a1 + 8) + 416LL;
    LODWORD(pv) = a2;
    if ( (int)sub_1805A055C(v7, (__int64)&pv, &v10) >= 0 )
      *(_BYTE *)(v10 + 12) = 1;
  }
  return 1;
}
