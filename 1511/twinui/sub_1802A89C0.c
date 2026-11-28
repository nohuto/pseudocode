/*
 * XREFs of sub_1802A89C0 @ 0x1802A89C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180044830 @ 0x180044830 (sub_180044830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 */

__int64 __fastcall sub_1802A89C0(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v6 = sub_18013F1DC(*(IUnknown **)(a1 - 56), a2, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = sub_180044830(a1, v11, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 197;
  }
  else
  {
    v8 = 196;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v6);
LABEL_7:
  sub_180008184(&v11);
  return v7;
}
