/*
 * XREFs of sub_180159FBC @ 0x180159FBC
 * Callers:
 *     sub_1800D3D10 @ 0x1800D3D10 (sub_1800D3D10.c)
 *     sub_1800D5130 @ 0x1800D5130 (sub_1800D5130.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180275594 @ 0x180275594 (sub_180275594.c)
 */

void __fastcall sub_180159FBC(__int64 a1)
{
  IUnknown **v2; // rax
  HRESULT v3; // eax
  char v4; // di
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 204) )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v2 = (IUnknown **)sub_180112850(a1, &v8);
    v3 = IUnknown_QueryService(*v2, &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
    if ( v3 >= 0 )
    {
      v4 = 1;
    }
    else
    {
      sub_180145174((int)retaddr, 455, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v3);
      v4 = 0;
    }
    sub_1800B27BC(&v8);
    if ( v4 )
    {
      v5 = sub_180275594((IUnknown *)ppvOut);
      if ( v5 < 0 )
        sub_180145174((int)retaddr, 461, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v5);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  *(_BYTE *)(a1 + 204) = 0;
}
