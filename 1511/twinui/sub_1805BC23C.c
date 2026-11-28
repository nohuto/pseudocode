/*
 * XREFs of sub_1805BC23C @ 0x1805BC23C
 * Callers:
 *     sub_1805B255C @ 0x1805B255C (sub_1805B255C.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 */

__int64 __fastcall sub_1805BC23C(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *(_QWORD *)(a1 + 96);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, a2, &pv);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v5, &stru_18065BD20, (const wchar_t *)pv);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 224LL))(*(_QWORD *)(a1 + 80), a2, 0LL);
  sub_1802F0274((_QWORD *)(a1 + 208), (__int64)&v9);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v6, &stru_180658D40, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return 0LL;
}
