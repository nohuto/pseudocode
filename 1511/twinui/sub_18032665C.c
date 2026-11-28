/*
 * XREFs of sub_18032665C @ 0x18032665C
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_1803269F8 @ 0x1803269F8 (sub_1803269F8.c)
 */

__int64 __fastcall sub_18032665C(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rdx

  v2 = 1;
  switch ( *(_DWORD *)(a2 + 36) )
  {
    case 1:
      v3 = *(_DWORD *)(a1 + 256) | 1u;
      return (unsigned int)sub_1803269F8(a1, v3, 0LL);
    case 2:
      v3 = *(_DWORD *)(a1 + 256) & 0xFFFFFFF4 | 8;
      return (unsigned int)sub_1803269F8(a1, v3, 0LL);
    case 3:
      v3 = *(_DWORD *)(a1 + 256) | 2u;
      return (unsigned int)sub_1803269F8(a1, v3, 0LL);
  }
  return v2;
}
