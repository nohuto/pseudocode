/*
 * XREFs of sub_18020D79C @ 0x18020D79C
 * Callers:
 *     sub_180210424 @ 0x180210424 (sub_180210424.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020D79C(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  LPVOID v5; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_1800B27BC((volatile signed __int32 **)&ppv);
  v3 = CoCreateInstance(&stru_1806AAD00, 0LL, 4u, &iid, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = ppv;
    ppv = 0LL;
    *a2 = v5;
    v4 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 217, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v3);
  }
  sub_1800B27BC((volatile signed __int32 **)&ppv);
  return v4;
}
