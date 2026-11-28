/*
 * XREFs of sub_1805B2498 @ 0x1805B2498
 * Callers:
 *     sub_1805B1600 @ 0x1805B1600 (sub_1805B1600.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B8A0C @ 0x1805B8A0C (sub_1805B8A0C.c)
 *     sub_1805C6144 @ 0x1805C6144 (sub_1805C6144.c)
 */

char __fastcall sub_1805B2498(__int64 a1, unsigned int a2, FILETIME *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int8)sub_1805B8A0C(a3, *(FILETIME **)a1) )
  {
    sub_1805C6144(*(_QWORD *)(a1 + 8) + 384LL, a2);
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v5 + 64) )
    {
      pv = 0LL;
      v6 = *(_QWORD *)(v5 + 96);
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 64LL) + 200LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL),
          pv);
      CoTaskMemFree(pv);
    }
  }
  return 1;
}
