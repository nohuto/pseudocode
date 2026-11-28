/*
 * XREFs of sub_18020C284 @ 0x18020C284
 * Callers:
 *     sub_18020BF64 @ 0x18020BF64 (sub_18020BF64.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180208D8C @ 0x180208D8C (sub_180208D8C.c)
 *     sub_1805493A8 @ 0x1805493A8 (sub_1805493A8.c)
 *     sub_180549814 @ 0x180549814 (sub_180549814.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 *     sub_1805499E8 @ 0x1805499E8 (sub_1805499E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020C284(unsigned __int16 *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  unsigned int *v6; // rsi
  char *v7; // r12
  LPITEMIDLIST v8; // rbx
  int v9; // edi
  void *v10; // r14
  void **v11; // r15
  void *v12; // rcx
  ITEMIDLIST *v13; // rax
  LPITEMIDLIST v14; // rax
  void **v16; // [rsp+28h] [rbp-18h] BYREF
  void *v17; // [rsp+30h] [rbp-10h]
  char v18; // [rsp+38h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  LPITEMIDLIST v21; // [rsp+90h] [rbp+50h]

  *a3 = 0LL;
  v6 = (unsigned int *)sub_180549814(a1);
  v7 = (char *)a1 + *a1;
  v8 = ILCloneFirst(a2);
  v21 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
    sub_1800E45D0((int)retaddr, 237, (int)"shell\\inc\\hiddenproperties.h", -2147024882);
    goto LABEL_18;
  }
  if ( !v6 )
  {
LABEL_17:
    v14 = v8;
    v8 = 0LL;
    v21 = 0LL;
    *a3 = v14;
    v9 = 0;
    goto LABEL_18;
  }
  while ( sub_180549870(v8, v6[1]) )
  {
LABEL_13:
    v6 = (unsigned int *)sub_1805499E8(v6, v7);
    if ( !v6 )
      goto LABEL_17;
  }
  pv = 0LL;
  sub_180208D8C((__int64)&v16, (__int64)&pv);
  v9 = sub_1805493A8(v8, v6);
  if ( v18 )
  {
    v10 = v17;
    v11 = v16;
    v12 = *v16;
    if ( v17 != *v16 )
    {
      if ( v12 )
        CoTaskMemFree(v12);
      *v11 = v10;
    }
  }
  if ( v9 >= 0 )
  {
    v13 = (ITEMIDLIST *)pv;
    pv = v8;
    v8 = v13;
    v21 = v13;
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 244, (int)"shell\\inc\\hiddenproperties.h", v9);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_18:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v9;
}
