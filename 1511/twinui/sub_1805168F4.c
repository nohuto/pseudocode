/*
 * XREFs of sub_1805168F4 @ 0x1805168F4
 * Callers:
 *     sub_1805169B0 @ 0x1805169B0 (sub_1805169B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180516E28 @ 0x180516E28 (sub_180516E28.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

void __fastcall sub_1805168F4(IRawElementProviderSimple *pProvider)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rcx

  pProvider->lpVtbl = (struct IRawElementProviderSimpleVtbl *)off_18069D668;
  pProvider[1].lpVtbl = (struct IRawElementProviderSimpleVtbl *)off_18069D630;
  pProvider[2].lpVtbl = (struct IRawElementProviderSimpleVtbl *)off_18069D5E0;
  pProvider[4].lpVtbl = (struct IRawElementProviderSimpleVtbl *)&off_18069D5D8;
  VariantClear((VARIANTARG *)&pProvider[6]);
  sub_1805B7F10(&pProvider[19], v2, v3);
  sub_180516E28(pProvider);
  sub_1805B7F10(&pProvider[19], v4, v5);
  lpVtbl = pProvider[15].lpVtbl;
  if ( lpVtbl )
  {
    CoTaskMemFree(lpVtbl);
    pProvider[15].lpVtbl = 0LL;
  }
  pProvider[16].lpVtbl = 0LL;
  pProvider[18].lpVtbl = 0LL;
  sub_1800C57DC((__int64)&pProvider[12]);
  sub_1800C57DC((__int64)&pProvider[9]);
  HIDWORD(pProvider[3].lpVtbl) = -1073741823;
}
