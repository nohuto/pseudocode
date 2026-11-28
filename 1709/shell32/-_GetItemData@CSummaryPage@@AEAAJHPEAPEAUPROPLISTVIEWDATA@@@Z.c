/*
 * XREFs of ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1802CE764
 * Callers:
 *     ?BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CD3F0 (-BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1802CDAC0 (-EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z.c)
 *     ?GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802CDCA0 (-GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1802CE384 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1802CE5B8 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z @ 0x1802CECCC (-_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CSummaryPage::_GetItemData(CSummaryPage *this, int a2, struct PROPLISTVIEWDATA **a3)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  int lParam; // [rsp+20h] [rbp-88h] BYREF
  int lParam_4; // [rsp+24h] [rbp-84h] BYREF
  struct PROPLISTVIEWDATA *v11; // [rsp+48h] [rbp-60h]

  *a3 = 0LL;
  v6 = -2147467259;
  memset_0(&lParam_4, 0, 0x54uLL);
  v7 = (HWND)*((_QWORD *)this + 11);
  lParam_4 = a2;
  lParam = 4;
  if ( (unsigned int)SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)&lParam) )
  {
    v6 = -2147418113;
    if ( v11 )
    {
      *a3 = v11;
      return 0;
    }
  }
  return v6;
}
