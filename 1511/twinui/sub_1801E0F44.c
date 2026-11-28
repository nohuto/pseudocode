/*
 * XREFs of sub_1801E0F44 @ 0x1801E0F44
 * Callers:
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 * Callees:
 *     sub_1800A4ED8 @ 0x1800A4ED8 (sub_1800A4ED8.c)
 *     sub_18028EF68 @ 0x18028EF68 (sub_18028EF68.c)
 */

__int64 __fastcall sub_1801E0F44(__int64 a1, __int64 a2, __int64 a3)
{
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a3;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a3 + 8);
  if ( *(_BYTE *)(a3 + 24) )
    sub_18028EF68(a1, *(_QWORD *)(a3 + 16));
  else
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 16);
  sub_1800A4ED8(a1 + 32, a2, a1, 1);
  return a1;
}
