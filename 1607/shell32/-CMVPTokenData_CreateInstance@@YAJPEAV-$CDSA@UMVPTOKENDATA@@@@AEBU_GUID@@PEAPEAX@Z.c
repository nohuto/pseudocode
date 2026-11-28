/*
 * XREFs of ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18035B814
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x18035BF40 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18035C000 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18035D7D0 (-Release@CMVPTokenData@@UEAAKXZ.c)
 */

__int64 __fastcall CMVPTokenData_CreateInstance(__int64 *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &CMVPTokenData::`vftable';
    v8 = *a1;
    *a1 = 0LL;
    v7[2] = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0A20, &GUID_0000010e_0000_0000_c000_000000000046, a3);
    CMVPTokenData::Release((CMVPTokenData *)v7);
  }
  return v5;
}
