/*
 * XREFs of sub_1800D7E24 @ 0x1800D7E24
 * Callers:
 *     sub_18013D8DC @ 0x18013D8DC (sub_18013D8DC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133B3C @ 0x180133B3C (sub_180133B3C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D7E24(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v1 = a1 + 192;
  sub_1800CE624((__int64 *)(a1 + 192));
  v4 = sub_180133B3C(v3, v1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 122LL;
LABEL_6:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", (unsigned int)v4);
    return v5;
  }
  v8[0] = xmmword_180608808;
  v8[1] = 0LL;
  v4 = sub_1800AF7EC((_QWORD *)(a1 + 16), v8, 1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 123LL;
    goto LABEL_6;
  }
  return v5;
}
