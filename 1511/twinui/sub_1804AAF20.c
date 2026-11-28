/*
 * XREFs of sub_1804AAF20 @ 0x1804AAF20
 * Callers:
 *     sub_1804AA7D0 @ 0x1804AA7D0 (sub_1804AA7D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AAF20(const wchar_t *a1, const wchar_t *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rcx
  const wchar_t *v6; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1806D82E8, 0LL, 1u, &stru_1806D0A30, &ppv);
  if ( v3 >= 0 )
  {
    unknown_libname_1(&v6);
    if ( (int)sub_1800B3BC0((__int64)a2, (LPVOID *)&v6, 0LL) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v6,
             L"Notifications");
      if ( (qword_18075F640 & 8) != 0 )
        sub_18013C814(v4, &stru_18065A020, a2, v6);
    }
    sub_1800E4E50((void **)&v6);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
