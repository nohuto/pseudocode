/*
 * XREFs of sub_1802567E4 @ 0x1802567E4
 * Callers:
 *     sub_180253BEC @ 0x180253BEC (sub_180253BEC.c)
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_180253EBC @ 0x180253EBC (sub_180253EBC.c)
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_18025413C @ 0x18025413C (sub_18025413C.c)
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_180254434 @ 0x180254434 (sub_180254434.c)
 *     sub_18025462C @ 0x18025462C (sub_18025462C.c)
 *     sub_1802547BC @ 0x1802547BC (sub_1802547BC.c)
 *     sub_1802549C4 @ 0x1802549C4 (sub_1802549C4.c)
 *     sub_180254CD4 @ 0x180254CD4 (sub_180254CD4.c)
 *     sub_180254F6C @ 0x180254F6C (sub_180254F6C.c)
 *     sub_1802550BC @ 0x1802550BC (sub_1802550BC.c)
 *     sub_18025550C @ 0x18025550C (sub_18025550C.c)
 *     sub_180255654 @ 0x180255654 (sub_180255654.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 *     sub_180255B18 @ 0x180255B18 (sub_180255B18.c)
 *     sub_180255CF0 @ 0x180255CF0 (sub_180255CF0.c)
 *     sub_180255E18 @ 0x180255E18 (sub_180255E18.c)
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 *     sub_1802569A0 @ 0x1802569A0 (sub_1802569A0.c)
 *     sub_180256AD8 @ 0x180256AD8 (sub_180256AD8.c)
 *     sub_180256DE0 @ 0x180256DE0 (sub_180256DE0.c)
 *     sub_180256F1C @ 0x180256F1C (sub_180256F1C.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 *     sub_1802572E4 @ 0x1802572E4 (sub_1802572E4.c)
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 *     sub_180257420 @ 0x180257420 (sub_180257420.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802567E4(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int64 a4)
{
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  int v7; // ebx
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-60h] BYREF
  const WCHAR *v13; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF

  v13 = a2;
  v12 = a3;
  v5 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  sub_180008184(&v11);
  v6 = sub_1800AD470(&hstringHeader, &v12);
  v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, v6[1].Reserved.Reserved1, &v11);
  if ( v7 >= 0 )
  {
    v8 = v11;
    v9 = sub_1800AD470(&hstringHeader, &v13);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)a4 + 56LL))(a4, v9[1].Reserved.Reserved1, v8);
  }
  sub_180008184(&v11);
  return (unsigned int)v7;
}
