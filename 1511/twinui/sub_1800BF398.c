/*
 * XREFs of sub_1800BF398 @ 0x1800BF398
 * Callers:
 *     sub_18013EAEC @ 0x18013EAEC (sub_18013EAEC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800BF398(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = xmmword_180608848;
  v4[1] = 0LL;
  v1 = sub_1800AF7EC((_QWORD *)(a1 + 32), v4, 1LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(retaddr, 67LL, "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp", (unsigned int)v1);
  return v2;
}
