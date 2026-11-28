/*
 * XREFs of CQuickLinks_CreateInstance @ 0x180512BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x180056ED0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180250110 (-QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CQuickLinks@@QEAA@XZ @ 0x180511F78 (--0CQuickLinks@@QEAA@XZ.c)
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CQuickLinks *v6; // rax
  CISFBand *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CQuickLinks *)DirectUI::HAllocAndZero((DirectUI *)0x230);
  if ( v6 )
    v7 = CQuickLinks::CQuickLinks(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CISFBand::QueryInterface(v7, a2, a3);
    CToolBand::Release(v7);
  }
  return Interface;
}
