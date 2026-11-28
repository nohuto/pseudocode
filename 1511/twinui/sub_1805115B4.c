/*
 * XREFs of sub_1805115B4 @ 0x1805115B4
 * Callers:
 *     sub_1805065A0 @ 0x1805065A0 (sub_1805065A0.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050BEE4 @ 0x18050BEE4 (sub_18050BEE4.c)
 *     sub_18050C52C @ 0x18050C52C (sub_18050C52C.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_1805115B4(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = sub_18050C52C(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1631;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
    goto LABEL_6;
  }
  v3 = sub_18050BEE4(v8, dword_180625CC0, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1632;
    goto LABEL_5;
  }
LABEL_6:
  sub_18050EB10(&v8);
  return v4;
}
