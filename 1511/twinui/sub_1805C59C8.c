/*
 * XREFs of sub_1805C59C8 @ 0x1805C59C8
 * Callers:
 *     sub_1805C20E0 @ 0x1805C20E0 (sub_1805C20E0.c)
 *     sub_1805C2180 @ 0x1805C2180 (sub_1805C2180.c)
 * Callees:
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 *     sub_1805C5544 @ 0x1805C5544 (sub_1805C5544.c)
 */

int __fastcall sub_1805C59C8(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int result; // eax

  v3 = *(unsigned int *)(a1 + 160);
  if ( !(_DWORD)v3 )
    return (unsigned int)sub_1805C519C(a1, v3, a3);
  v5 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v5 )
    return sub_1805C54B4(a1, v5, a3);
  v6 = (unsigned int)(v5 - 1);
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == 1 )
      return (unsigned int)sub_1805C5544(a1, v6, a3);
  }
  else
  {
    result = (unsigned int)sub_1805C5544(a1, v6, a3);
    *(_BYTE *)(a1 + 145) = 0;
  }
  return result;
}
