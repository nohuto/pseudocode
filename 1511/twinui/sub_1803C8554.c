/*
 * XREFs of sub_1803C8554 @ 0x1803C8554
 * Callers:
 *     sub_1803C83C4 @ 0x1803C83C4 (sub_1803C83C4.c)
 * Callees:
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1803C8554(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_1800CBDA0(a1);
  *(_QWORD *)(v2 + 8) = off_18069F9E0;
  *(_QWORD *)v2 = off_180680DD8;
  *(_QWORD *)(v2 + 16) = off_1806805D8;
  *(_QWORD *)(v2 + 24) = off_18066A240;
  *(_QWORD *)(v2 + 32) = off_18069F5F0;
  v3 = *v1;
  *(_QWORD *)(v2 + 72) = *v1;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 84));
  *(_BYTE *)(v2 + 80) = *((_BYTE *)v1 + 8);
  *(_DWORD *)(v2 + 84) = *((_DWORD *)v1 + 3);
  *(_DWORD *)(v2 + 88) = *((_DWORD *)v1 + 4);
  return v2;
}
