/*
 * XREFs of sub_1802005A4 @ 0x1802005A4
 * Callers:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA77C @ 0x1801FA77C (sub_1801FA77C.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022594C @ 0x18022594C (sub_18022594C.c)
 */

__int64 __fastcall sub_1802005A4(__int64 a1, const WCHAR *a2, __int64 a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+58h] [rbp-28h] BYREF

  ppv = 0LL;
  v10 = a1;
  v8 = a3;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A75B0, 0LL, 4u, &stru_18061F230, &ppv);
  if ( v4 >= 0 )
  {
    combase_140(ppv, 0LL);
    v7 = 0LL;
    sub_1800B37D4((__int64)v11, a2);
    v9 = v11[0];
    sub_180008184(&v7);
    v4 = sub_18022594C(&v7, &v9, &v10, &v8);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v7);
    sub_180008184(&v7);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
