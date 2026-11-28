/*
 * XREFs of sub_180300398 @ 0x180300398
 * Callers:
 *     sub_1802FF870 @ 0x1802FF870 (sub_1802FF870.c)
 *     sub_1803000E0 @ 0x1803000E0 (sub_1803000E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FF544 @ 0x1802FF544 (sub_1802FF544.c)
 *     sub_18057AD84 @ 0x18057AD84 (sub_18057AD84.c)
 */

__int64 __fastcall sub_180300398(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  const WCHAR *v6; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  LODWORD(v7) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 40LL))(a3);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  result = sub_1802FF544(&v8, &v7);
  if ( !(_DWORD)result )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
    return sub_18057AD84(v6);
  }
  return result;
}
