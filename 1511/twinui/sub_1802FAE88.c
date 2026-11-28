/*
 * XREFs of sub_1802FAE88 @ 0x1802FAE88
 * Callers:
 *     sub_1802FABDC @ 0x1802FABDC (sub_1802FABDC.c)
 *     sub_1802FADA0 @ 0x1802FADA0 (sub_1802FADA0.c)
 *     sub_180369724 @ 0x180369724 (sub_180369724.c)
 *     sub_18036E7FC @ 0x18036E7FC (sub_18036E7FC.c)
 *     sub_180371940 @ 0x180371940 (sub_180371940.c)
 * Callees:
 *     sub_1802FAAB8 @ 0x1802FAAB8 (sub_1802FAAB8.c)
 *     sub_1802FABA8 @ 0x1802FABA8 (sub_1802FABA8.c)
 */

__int64 __fastcall sub_1802FAE88(__int64 a1, unsigned int a2, wchar_t **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = sub_1802FAAB8(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v6;
LABEL_6:
    if ( v8 == 1 && sub_1802FABA8(*(const WCHAR **)(a1 + 24LL * v6 + 8), (const WCHAR *)*a3) )
      return a1 + 24LL * v6;
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
