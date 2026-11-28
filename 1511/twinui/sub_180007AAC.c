/*
 * XREFs of sub_180007AAC @ 0x180007AAC
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180111498 @ 0x180111498 (sub_180111498.c)
 * Callees:
 *     sub_180007AD0 @ 0x180007AD0 (sub_180007AD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 sub_180007AAC()
{
  int v0; // eax
  unsigned int v1; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_180007AD0();
  v1 = v0;
  if ( v0 < 0 )
    sub_1800E45D0(retaddr, 62LL, "shell\\lib\\hidewallpapericons.cpp", (unsigned int)v0);
  return v1;
}
