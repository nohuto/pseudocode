/*
 * XREFs of sub_1802CEB40 @ 0x1802CEB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CECAC @ 0x1802CECAC (sub_1802CECAC.c)
 */

__int64 __fastcall sub_1802CEB40(__int64 a1, __int64 a2, __int64 a3, LPCITEMIDLIST *a4)
{
  unsigned int v4; // r8d

  v4 = -2147467259;
  switch ( *(_DWORD *)(a1 + 40) )
  {
    case 1:
      return (unsigned int)sub_1802CECAC(a1, (unsigned int)(*(_DWORD *)(a1 + 40) - 1), 2147500037LL);
    case 2:
      return (unsigned int)SHStartNetConnectionDialogW(0LL, 0LL, 1u);
    case 3:
      return (unsigned int)SHBindToParent_0(
                             0LL,
                             (const IID *const)(unsigned int)(*(_DWORD *)(a1 + 40) - 2),
                             (void **)0x80004005LL,
                             a4);
  }
  return v4;
}
