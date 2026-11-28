/*
 * XREFs of sub_1805CFFC0 @ 0x1805CFFC0
 * Callers:
 *     sub_1805CF210 @ 0x1805CF210 (sub_1805CF210.c)
 * Callees:
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 *     sub_1805D13F8 @ 0x1805D13F8 (sub_1805D13F8.c)
 *     sub_1805D1ACC @ 0x1805D1ACC (sub_1805D1ACC.c)
 */

int __fastcall sub_1805CFFC0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  switch ( *(_DWORD *)(a1 + 456) )
  {
    case 1:
      LODWORD(v4) = sub_1805D13F8();
      break;
    case 2:
      LODWORD(v4) = sub_1805D0C48();
      break;
    case 8:
      LODWORD(v4) = sub_1805D1ACC();
      break;
  }
  if ( !*(_BYTE *)(a2 + 16) )
  {
    v4 = *(_QWORD *)(a1 + 520);
    if ( *(_QWORD *)a2 == v4 )
    {
      LODWORD(v4) = PostMessageW(*(HWND *)(a1 + 536), 0x400u, 0LL, 0LL);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  return v4;
}
