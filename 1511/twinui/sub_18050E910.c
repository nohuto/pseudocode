/*
 * XREFs of sub_18050E910 @ 0x18050E910
 * Callers:
 *     sub_18050EA20 @ 0x18050EA20 (sub_18050EA20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050DFAC @ 0x18050DFAC (sub_18050DFAC.c)
 *     sub_18050E280 @ 0x18050E280 (sub_18050E280.c)
 *     sub_18050E69C @ 0x18050E69C (sub_18050E69C.c)
 *     sub_18051511C @ 0x18051511C (sub_18051511C.c)
 */

__int64 __fastcall sub_18050E910(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 264) != 2
    || (v2 = a1 + 96,
        sub_180008184((__int64 *)(a1 + 96)),
        v3 = sub_18051511C(
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 112),
               *(_QWORD *)(a1 + 80),
               3,
               (__int64)&unk_1806D46E0,
               v2),
        v4 = v3,
        v3 >= 0) )
  {
    v9 = 0LL;
    sub_180008184(&v9);
    v5 = sub_18050DFAC(a1, &v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = sub_18050E280(a1);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v5 = sub_18050E69C(a1, v9);
        v4 = v5;
        if ( v5 >= 0 )
        {
LABEL_11:
          sub_180008184(&v9);
          return v4;
        }
        v6 = 963;
      }
      else
      {
        v6 = 962;
      }
    }
    else
    {
      v6 = 959;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v5);
    goto LABEL_11;
  }
  sub_1800E45D0((int)retaddr, 1012, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
  sub_1800E45D0((int)retaddr, 954, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v4);
  return v4;
}
