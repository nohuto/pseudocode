/*
 * XREFs of ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18053F840
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1805408B0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 */

__int64 __fastcall CQuickLinks::GetBandInfo(HWND *this, unsigned int a2, unsigned int a3, struct DESKBANDINFO *a4)
{
  unsigned int BandInfo; // eax
  HWND v7; // rcx
  unsigned int v8; // esi
  LRESULT v9; // rax

  BandInfo = CISFBand::GetBandInfo((CISFBand *)this, a2, a3, a4);
  v7 = this[41];
  v8 = BandInfo;
  if ( v7 && ((_BYTE)this[67] & 2) != 0 )
  {
    v9 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
    a4->dwModeFlags &= ~8u;
    a4->ptMinSize.y = WORD1(v9);
  }
  return v8;
}
