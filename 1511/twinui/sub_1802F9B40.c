/*
 * XREFs of sub_1802F9B40 @ 0x1802F9B40
 * Callers:
 *     sub_1802F77E8 @ 0x1802F77E8 (sub_1802F77E8.c)
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 * Callees:
 *     sub_1802F8D34 @ 0x1802F8D34 (sub_1802F8D34.c)
 *     sub_1802F8E64 @ 0x1802F8E64 (sub_1802F8E64.c)
 *     sub_1802F8F18 @ 0x1802F8F18 (sub_1802F8F18.c)
 *     sub_1802F8FAC @ 0x1802F8FAC (sub_1802F8FAC.c)
 *     sub_1802F9C98 @ 0x1802F9C98 (sub_1802F9C98.c)
 */

__int64 __fastcall sub_1802F9B40(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v5; // eax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 480) != a2 )
  {
    sub_1802F9C98();
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v5 = sub_1802F8E64(a1);
          break;
        case 2:
          v5 = sub_1802F8F18(a1);
          break;
        case 3:
          v5 = sub_1802F8D34(a1);
          break;
        default:
LABEL_11:
          *(_DWORD *)(a1 + 480) = a2;
          return v2;
      }
    }
    else
    {
      v5 = sub_1802F8FAC(a1);
    }
    v2 = v5;
    goto LABEL_11;
  }
  return v2;
}
