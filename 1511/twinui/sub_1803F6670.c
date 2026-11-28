/*
 * XREFs of sub_1803F6670 @ 0x1803F6670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_1803F6670(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl

  v5 = a2;
  sub_1800905C0((volatile signed __int32 **)(a1 + 16), a2, a3, a4);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v5 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
