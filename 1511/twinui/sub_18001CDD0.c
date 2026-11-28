/*
 * XREFs of sub_18001CDD0 @ 0x18001CDD0
 * Callers:
 *     sub_180028140 @ 0x180028140 (sub_180028140.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001CA30 @ 0x18001CA30 (sub_18001CA30.c)
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

__int64 __fastcall sub_18001CDD0(__int64 a1, char a2)
{
  unsigned __int64 i; // rbx

  sub_18001D258(a1 + 112);
  sub_18001CA30(a1 + 96);
  sub_1800073CC((__int64 *)(a1 + 104));
  if ( *(_QWORD *)(a1 + 64) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 64) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  sub_1800FCF00(a1 + 56);
  *(_DWORD *)(a1 + 52) = -1073741823;
  sub_1800CA7D0(a1 + 40);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
