/*
 * XREFs of sub_180437E68 @ 0x180437E68
 * Callers:
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180437DD4 @ 0x180437DD4 (sub_180437DD4.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180437E68(IUnknown *a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_1800CA7D0((__int64 *)&v9);
  v4 = sub_180437DD4(a1, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = sub_18054D6B8(v9, &xmmword_1805F5DD8, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 153;
  }
  else
  {
    v6 = 152;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
LABEL_7:
  sub_1800CA7D0((__int64 *)&v9);
  return v5;
}
