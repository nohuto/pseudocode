/*
 * XREFs of sub_18027F72C @ 0x18027F72C
 * Callers:
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_1801DC7E4 @ 0x1801DC7E4 (sub_1801DC7E4.c)
 * Callees:
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18027F72C(__int64 a1)
{
  bool v2; // si
  HRESULT v3; // eax
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  sub_1801435A4((volatile signed __int32 **)&ppvOut);
  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180602B10, &stru_1805EF4C0, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 10LL, &v7);
    if ( v3 >= 0 )
    {
      v2 = v7 != 0;
      goto LABEL_7;
    }
    v4 = 702;
  }
  else
  {
    v4 = 699;
  }
  sub_180145174((int)retaddr, v4, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v3);
LABEL_7:
  sub_1801435A4((volatile signed __int32 **)&ppvOut);
  return v2;
}
