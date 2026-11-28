/*
 * XREFs of sub_1C001BD4C @ 0x1C001BD4C
 * Callers:
 *     sub_1C0004460 @ 0x1C0004460 (sub_1C0004460.c)
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C00051C0 @ 0x1C00051C0 (sub_1C00051C0.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 *     sub_1C0039D2C @ 0x1C0039D2C (sub_1C0039D2C.c)
 *     sub_1C003BE78 @ 0x1C003BE78 (sub_1C003BE78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001BD4C(__int64 a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax

  v5 = *(_DWORD **)(a1 + 64);
  if ( *v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v5, 0x4F444648uLL, 0LL);
  if ( *a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x48766544uLL, 0LL);
  v6 = ((unsigned __int8)a2[81] + 1) & 7;
  a2[81] = v6;
  v6 *= 2LL;
  a2[2 * v6 + 82] = a4;
  result = (unsigned int)a2[5];
  a2[2 * v6 + 83] = result;
  a2[5] = a3;
  a2[2 * v6 + 84] = a3;
  return result;
}
