/*
 * XREFs of sub_1805ABA28 @ 0x1805ABA28
 * Callers:
 *     sub_1802E0F6C @ 0x1802E0F6C (sub_1802E0F6C.c)
 *     sub_18031A2EC @ 0x18031A2EC (sub_18031A2EC.c)
 *     sub_1805AAAE0 @ 0x1805AAAE0 (sub_1805AAAE0.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805ABA28(LPCWCH lpString1, _OWORD *a2)
{
  int v4; // ebx
  unsigned int v5; // ebp
  char *v6; // rdi

  v4 = -2147024809;
  if ( lpString1 )
  {
    v5 = 0;
    v6 = (char *)&unk_1806DBAD0;
    do
    {
      if ( v4 >= 0 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v6 + 1), -1, 1) == 2 )
      {
        v4 = 0;
        *a2 = *(_OWORD *)v6;
        a2[1] = *((_OWORD *)v6 + 1);
      }
      ++v5;
      v6 += 32;
    }
    while ( v5 < 0x25 );
  }
  else
  {
    v4 = 0;
    *a2 = unk_1806DBAD0;
    a2[1] = xmmword_1806DBAE0;
  }
  return (unsigned int)v4;
}
