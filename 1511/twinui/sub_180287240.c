/*
 * XREFs of sub_180287240 @ 0x180287240
 * Callers:
 *     sub_180287020 @ 0x180287020 (sub_180287020.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_180287240(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18066A790;
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 20));
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 1);
  *(_QWORD *)(a1 + 40) = a2[3];
  sub_180007414((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2[4];
  sub_180007414((_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = *((_DWORD *)a2 + 10);
  return a1;
}
