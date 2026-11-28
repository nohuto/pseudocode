/*
 * XREFs of sub_18001D624 @ 0x18001D624
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_18001D85C @ 0x18001D85C (sub_18001D85C.c)
 *     sub_18001E08C @ 0x18001E08C (sub_18001E08C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001D624(IUnknown *punkSite, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ecx
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v7 = HIDWORD(punkSite[33].__vftable);
  if ( a2 == v7 )
    return 0LL;
  if ( !a2 )
    goto LABEL_8;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    v12 = -2147467259;
    v13 = 977LL;
LABEL_12:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v12);
    return v12;
  }
  if ( v7 == 1 )
  {
LABEL_8:
    HIDWORD(punkSite[33].__vftable) = a2;
    return 0LL;
  }
  if ( HIDWORD(punkSite[34].__vftable) )
  {
    v12 = -2147019873;
    v13 = 969LL;
    goto LABEL_12;
  }
  v9 = sub_18001E08C(punkSite);
  v10 = v9;
  if ( v9 >= 0 )
  {
    sub_18001D85C(punkSite, a3, a5);
    goto LABEL_8;
  }
  sub_1800E45D0(retaddr, 970LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v9);
  return v10;
}
