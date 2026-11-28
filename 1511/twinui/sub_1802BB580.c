/*
 * XREFs of sub_1802BB580 @ 0x1802BB580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802BB580(__int64 a1, int a2, VARIANTARG *a3)
{
  const OLECHAR *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  VariantInit(a3);
  if ( a2 != 30011 )
  {
    if ( (unsigned int)(a2 - 30137) <= 1 )
    {
      a3->vt = 11;
      a3->iVal = -1;
    }
    return 0LL;
  }
  v7 = &pszDefault;
  if ( *(_QWORD *)(a1 + 72) )
    v7 = *(const OLECHAR **)(a1 + 72);
  v8 = sub_18003BEA0(v7, a3);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 109, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v8);
  return v9;
}
