/*
 * XREFs of sub_180275AD0 @ 0x180275AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009959C @ 0x18009959C (sub_18009959C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     sub_180277630 @ 0x180277630 (sub_180277630.c)
 */

__int64 __fastcall sub_180275AD0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, _QWORD *),
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_18013F450((volatile signed __int32 **)&a6);
  v11 = sub_18009959C(a1, a2, &a6);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 106;
LABEL_5:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", v11);
    goto LABEL_6;
  }
  v11 = sub_180277630(a3, a4, *(_QWORD *)(a1 + 40), (_DWORD)a6, *(_QWORD *)(a1 + 32), a1, a5, (__int64)v6);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 115;
    goto LABEL_5;
  }
LABEL_6:
  sub_18013F450((volatile signed __int32 **)&a6);
  return v12;
}
