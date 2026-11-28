/*
 * XREFs of sub_18005C53C @ 0x18005C53C
 * Callers:
 *     sub_180008490 @ 0x180008490 (sub_180008490.c)
 *     sub_18008C790 @ 0x18008C790 (sub_18008C790.c)
 * Callees:
 *     sub_18005C618 @ 0x18005C618 (sub_18005C618.c)
 *     sub_18005C7B4 @ 0x18005C7B4 (sub_18005C7B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18005C53C(
        int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  __int64 v17; // r9
  _DWORD v18[24]; // [rsp+40h] [rbp-98h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  *a9 = 0LL;
  memset(v18, 0, 0x5CuLL);
  if ( !(unsigned __int8)sub_18005C7B4(v18, a2, a3, a4, a5) )
  {
    v14 = -2147418113;
    v16 = 123LL;
    v17 = 2147549183LL;
LABEL_6:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\multitaskingview\\lib\\util.h", v17);
    return v14;
  }
  v13 = sub_18005C618(a1, (unsigned int)&v18[7], v18[4], -v18[0], a6, a7, a8, (__int64)a9);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = (unsigned int)v13;
    v16 = 132LL;
    goto LABEL_6;
  }
  return v14;
}
