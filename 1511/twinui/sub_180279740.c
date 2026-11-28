/*
 * XREFs of sub_180279740 @ 0x180279740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180279740(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = dwmapi_164(*(_QWORD *)(a1 + 40));
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 2470, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v1);
  return v2;
}
