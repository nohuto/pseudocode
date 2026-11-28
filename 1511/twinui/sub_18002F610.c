/*
 * XREFs of sub_18002F610 @ 0x18002F610
 * Callers:
 *     sub_18002DC9C @ 0x18002DC9C (sub_18002DC9C.c)
 *     sub_18002E0F4 @ 0x18002E0F4 (sub_18002E0F4.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18002D09C @ 0x18002D09C (sub_18002D09C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180137294 @ 0x180137294 (sub_180137294.c)
 */

__int64 __fastcall sub_18002F610(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  char v4; // al
  int v5; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_180137294(a1, &v10, &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = (unsigned int)v2;
    v8 = 276LL;
LABEL_9:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp", v7);
    return v3;
  }
  if ( !(_BYTE)v10 || (v4 = 1, v11 != 1) )
    v4 = 0;
  *(_BYTE *)(a1 + 160) = v4;
  v10 = a1;
  sub_180007844((__int64 *)(a1 + 16));
  v5 = sub_18002D09C((_QWORD *)(a1 + 16), &v10);
  v3 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v5);
    v7 = v3;
    v8 = 278LL;
    goto LABEL_9;
  }
  return v3;
}
