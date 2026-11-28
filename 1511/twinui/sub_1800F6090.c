/*
 * XREFs of sub_1800F6090 @ 0x1800F6090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F6360 @ 0x1800F6360 (sub_1800F6360.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 */

__int64 __fastcall sub_1800F6090(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v7 = sub_18013F1DC(*(IUnknown **)(a1 - 56));
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 187;
LABEL_7:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v7);
    goto LABEL_4;
  }
  v7 = sub_1800F6360(a1, v12, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 188;
    goto LABEL_7;
  }
  v8 = 0;
LABEL_4:
  sub_180008184(&v12);
  return v8;
}
