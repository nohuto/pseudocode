/*
 * XREFs of sub_1802A1160 @ 0x1802A1160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

__int64 __fastcall sub_1802A1160(__int64 a1, char a2)
{
  __int64 v4; // rax

  *(_QWORD *)a1 = &off_18066BA58;
  *(_QWORD *)(a1 + 8) = off_18066BAA0;
  *(_QWORD *)(a1 + 16) = off_18066BA20;
  *(_QWORD *)(a1 + 40) = off_18066B510;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
    *(_QWORD *)(v4 + 352) = 0LL;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
