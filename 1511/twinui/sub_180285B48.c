/*
 * XREFs of sub_180285B48 @ 0x180285B48
 * Callers:
 *     sub_180284F5C @ 0x180284F5C (sub_180284F5C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180286770 @ 0x180286770 (sub_180286770.c)
 */

__int64 __fastcall sub_180285B48(__int64 a1)
{
  __int64 v2; // rcx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  int v6; // [rsp+70h] [rbp-28h] BYREF
  int *v7; // [rsp+78h] [rbp-20h]
  int v8; // [rsp+80h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  int v10; // [rsp+A0h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 24) )
    return 0LL;
  sub_180286770();
  CreateWindowInBand(134217864LL, L"BadgeWindow", L"BadgeWindow", 0x80000000LL, 0, 0);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v10 = 1;
    v7 = &v10;
    v6 = 13;
    v8 = 4;
    SetWindowCompositionAttribute(v2, &v6);
    return 0LL;
  }
  v3 = sub_1800B1F90();
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 330, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v3);
  return v4;
}
