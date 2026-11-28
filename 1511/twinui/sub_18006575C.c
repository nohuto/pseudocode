/*
 * XREFs of sub_18006575C @ 0x18006575C
 * Callers:
 *     sub_18006A7E0 @ 0x18006A7E0 (sub_18006A7E0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_1803EFD00 @ 0x1803EFD00 (sub_1803EFD00.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_18006575C(__int64 a1)
{
  __int64 result; // rax

  result = sub_1800905C0(a1 + 120);
  *(_DWORD *)(a1 + 92) = 0;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  if ( *(_DWORD *)(a1 + 88) == 1 )
    return sub_1800657A4(a1, a1 + 136);
  return result;
}
