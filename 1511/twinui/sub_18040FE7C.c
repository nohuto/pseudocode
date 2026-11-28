/*
 * XREFs of sub_18040FE7C @ 0x18040FE7C
 * Callers:
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_18041085B @ 0x18041085B (sub_18041085B.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_180410E9F @ 0x180410E9F (sub_180410E9F.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 *     sub_1804647B4 @ 0x1804647B4 (sub_1804647B4.c)
 *     sub_180466CB8 @ 0x180466CB8 (sub_180466CB8.c)
 *     sub_180466E3B @ 0x180466E3B (sub_180466E3B.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18040FE7C(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 i; // rsi
  __int64 v4; // rax
  __int64 v5; // r14
  void *v6; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
  {
    v4 = a1[2];
    v5 = *(_QWORD *)(v4 + 8 * i);
    *(_QWORD *)(v4 + 8 * i) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (void *)a1[2];
  *((_DWORD *)a1 + 2) = 0;
  CoTaskMemFree(v6);
  a1[2] = 0LL;
}
