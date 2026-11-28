/*
 * XREFs of sub_1803E7E60 @ 0x1803E7E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803E875C @ 0x1803E875C (sub_1803E875C.c)
 */

__int64 __fastcall sub_1803E7E60(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v6; // edx
  _OWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3 & 0x10) != 0 )
  {
    memset(v8, 0, sizeof(v8));
    v3 = sub_1800054FC(a1 - 8, a2, (__int64)v8);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 689;
LABEL_6:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v3);
      sub_180006B34((__int64)v8);
      return v5;
    }
    v3 = sub_1803E875C(v4, v8);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 690;
      goto LABEL_6;
    }
    sub_180006B34((__int64)v8);
  }
  return 0LL;
}
