/*
 * XREFs of ?InvalidateLastWrite@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@@Z @ 0x18021A130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CExtensionList::InvalidateLastWrite(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rsi

  if ( (a2 & 1) != 0 )
    a1[11] = 0LL;
  if ( (a2 & 2) != 0 )
    a1[12] = 0LL;
  if ( (a2 & 4) != 0 )
    a1[13] = 0LL;
  v2 = a1[7];
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(a1[7], a2);
  return 0LL;
}
