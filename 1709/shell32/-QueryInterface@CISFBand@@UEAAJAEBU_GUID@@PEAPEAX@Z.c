/*
 * XREFs of ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017AA00
 * Callers:
 *     ?QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E910 (-QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E920 (-QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E930 (-QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E940 (-QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E950 (-QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E960 (-QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E970 (-QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E980 (-QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E990 (-QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9A0 (-QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9B0 (-QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9C0 (-QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9D0 (-QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9E0 (-QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9F0 (-QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EA00 (-QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180498160 (-QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CQuickLinks_CreateInstance @ 0x180498670 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::QueryInterface(CISFBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // r9d
  __int64 v7; // rax

  v6 = QISearch(this, &stru_18052EB10, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1804E0DF0, riid, ppv);
    if ( v6 < 0 )
      v6 = QISearch((char *)this + 104, &stru_1805025D0, riid, ppv);
  }
  if ( !v6 )
    return (unsigned int)v6;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&CLSID_ISFBand.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&CLSID_ISFBand.Data1 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)CLSID_ISFBand.Data4;
  if ( v7 )
    return (unsigned int)v6;
  *ppv = this;
  (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
