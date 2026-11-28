/*
 * XREFs of sub_1803FF448 @ 0x1803FF448
 * Callers:
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FF0E8 @ 0x1803FF0E8 (sub_1803FF0E8.c)
 */

__int64 __fastcall sub_1803FF448(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 (__fastcall ***a6)(_QWORD, void *, __int64),
        __int64 a7)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  a6 = 0LL;
  sub_180008184((__int64 *)&a6);
  v8 = sub_1803FF0E8((__int64 *)&a6, &v13, &v14, &v15, a4, &a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 172;
LABEL_5:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v8);
    goto LABEL_6;
  }
  v8 = (**a6)(a6, &unk_180622F48, a7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 173;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&a6);
  return v9;
}
