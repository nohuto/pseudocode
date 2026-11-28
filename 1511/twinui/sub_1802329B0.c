/*
 * XREFs of sub_1802329B0 @ 0x1802329B0
 * Callers:
 *     sub_180233590 @ 0x180233590 (sub_180233590.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 *     sub_180231438 @ 0x180231438 (sub_180231438.c)
 */

__int64 __fastcall sub_1802329B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  v11 = a1;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1806A6ED0, 0LL, 5u, &stru_1806AC830, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v8 = sub_180231438(&ppv, &v11);
    v7 = v8;
    if ( v8 < 0
      || (v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a4, a3),
          v7 = v8,
          v8 < 0) )
    {
      sub_1801F40AC((int)retaddr, 163, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
    }
    sub_180008184(&v11);
  }
  else
  {
    sub_1801F40AC((int)retaddr, 163, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
  }
  sub_180008184((__int64 *)&ppv);
  return v7;
}
