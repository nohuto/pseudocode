/*
 * XREFs of sub_180487030 @ 0x180487030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180461860 @ 0x180461860 (sub_180461860.c)
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 */

__int64 __fastcall sub_180487030(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1424) )
  {
    v1 = sub_180487B54(a1 + 320, *(_QWORD *)(a1 + 648));
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 324;
LABEL_4:
      sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v1);
      return v2;
    }
  }
  else
  {
    v1 = sub_180461860(a1);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 328;
      goto LABEL_4;
    }
  }
  return 0LL;
}
