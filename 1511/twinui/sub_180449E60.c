/*
 * XREFs of sub_180449E60 @ 0x180449E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18044AAF0 @ 0x18044AAF0 (sub_18044AAF0.c)
 */

__int64 __fastcall sub_180449E60(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18044AAF0(a1 - 16, 0LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 136, (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v1);
  return v2;
}
