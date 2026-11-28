/*
 * XREFs of sub_1802325EC @ 0x1802325EC
 * Callers:
 *     sub_1802335E0 @ 0x1802335E0 (sub_1802335E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 */

__int64 __fastcall sub_1802325EC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1806A6628, 0LL, 5u, &stru_1806AC830, &ppv);
  v7 = v6;
  if ( v6 < 0
    || (v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a4, a3), v7 = v6, v6 < 0) )
  {
    sub_1801F40AC((int)retaddr, 114, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
  }
  sub_180008184((__int64 *)&ppv);
  return v7;
}
