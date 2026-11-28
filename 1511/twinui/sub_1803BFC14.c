/*
 * XREFs of sub_1803BFC14 @ 0x1803BFC14
 * Callers:
 *     sub_1803BF92C @ 0x1803BF92C (sub_1803BF92C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1803BFC14(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax

  sub_1800CBDA0(a1);
  *(_QWORD *)(a1 + 8) = off_18069F9E0;
  *(_QWORD *)a1 = off_1806809E0;
  *(_QWORD *)(a1 + 16) = off_1806805D8;
  *(_QWORD *)(a1 + 24) = off_18066A240;
  *(_QWORD *)(a1 + 32) = off_18069F5F0;
  *(_QWORD *)(a1 + 72) = *v4;
  sub_180007414((_QWORD *)(a1 + 72));
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 80) = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 92) = *(_QWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 28);
  return a1;
}
