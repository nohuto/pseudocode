/*
 * XREFs of sub_18059C4A8 @ 0x18059C4A8
 * Callers:
 *     sub_1804968C0 @ 0x1804968C0 (sub_1804968C0.c)
 *     sub_180496D50 @ 0x180496D50 (sub_180496D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18059BA88 @ 0x18059BA88 (sub_18059BA88.c)
 *     sub_18059C6F8 @ 0x18059C6F8 (sub_18059C6F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059C4A8(__int64 *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = sub_18059BA88(*a1, (__int64)&v6);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v1 = sub_18059C6F8(&v6);
    v2 = v1;
    if ( v1 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 303;
  }
  else
  {
    v3 = 302;
  }
  sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v1);
LABEL_7:
  sub_180008184(&v6);
  return v2;
}
