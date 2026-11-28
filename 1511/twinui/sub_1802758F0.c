/*
 * XREFs of sub_1802758F0 @ 0x1802758F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009959C @ 0x18009959C (sub_18009959C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     sub_1802774E8 @ 0x1802774E8 (sub_1802774E8.c)
 */

__int64 __fastcall sub_1802758F0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, _QWORD *),
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // rsi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  sub_18013F450((volatile signed __int32 **)&a8);
  v13 = sub_18009959C(a1, a2, &a8);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 149;
LABEL_5:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", v13);
    goto LABEL_6;
  }
  v13 = sub_1802774E8(a3, a4, (unsigned int)&a5, (_DWORD)a8, *(_QWORD *)(a1 + 32), a1, a6, a7, (__int64)v8);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 159;
    goto LABEL_5;
  }
LABEL_6:
  sub_18013F450((volatile signed __int32 **)&a8);
  return v14;
}
