/*
 * XREFs of ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804DA388
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804DA208 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x180491D34 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 *     ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z @ 0x1804D8E68 (--$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESS.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804D9638 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804D977C (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804D9F94 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DB12C (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(
        HDPA *this,
        struct IXmlReader *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  CSparseCallback **v6; // rbx
  int XP_Map_PropertyDefaultValues; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  const struct _GUID *v11; // rcx
  __int64 v12; // rdx
  struct IUnknown **v13; // rcx
  const struct _GUID *v14; // rcx
  __int64 v15; // rdx
  COpenSearchLocationCreator *v16; // rcx
  OLECHAR *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-50h]
  struct XMLPROP_ITEM *v20; // [rsp+30h] [rbp-40h] BYREF
  struct XMLPROP_ITEM *v21; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR v24; // [rsp+50h] [rbp-20h] BYREF
  LPCOLESTR strIn; // [rsp+58h] [rbp-18h] BYREF
  VARIANT_BOOL pboolOut[2]; // [rsp+60h] [rbp-10h] BYREF
  int v27; // [rsp+64h] [rbp-Ch] BYREF

  v4 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (CSparseCallback **)v5;
  if ( v5 )
  {
    XP_Map_PropertyDefaultValues = 1;
    if ( ((int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"format",
           0LL) >= 0 )
    {
      XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(
                                       a2,
                                       &pszStr1,
                                       0LL);
      if ( XP_Map_PropertyDefaultValues >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( pszStr1[v10] );
        XP_Map_PropertyDefaultValues = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszStr1, v10, v19, (char **)v5);
      }
      if ( !XP_Map_PropertyDefaultValues )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(
                                             a2,
                                             &v27);
            if ( XP_Map_PropertyDefaultValues )
              goto LABEL_40;
            if ( v27 != 1 )
              break;
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetNamespaceUri)(
                                             a2,
                                             &psz1,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues < 0 )
              goto LABEL_36;
            if ( UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              goto LABEL_36;
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &pszStr1,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues < 0 )
              goto LABEL_36;
            if ( StrCmpCW(pszStr1, L"PropertyMapList") )
            {
              if ( StrCmpCW(pszStr1, L"PropertyDefaultValues") )
              {
                if ( !StrCmpCW(pszStr1, L"LinkIsFilePath") )
                {
                  strIn = 0LL;
                  if ( (int)COpenSearchLocationCreator::_GetElementText(v16, a2, (unsigned __int16 **)&strIn) >= 0
                    && VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0 )
                  {
                    *((_DWORD *)v5 + 6) = pboolOut[0];
                  }
                  v17 = (OLECHAR *)strIn;
                  strIn = 0LL;
                  CoTaskMemFree(v17);
                }
                goto LABEL_36;
              }
              XP_Map_PropertyDefaultValues = GetXP_Map_PropertyDefaultValues(&v21);
              if ( XP_Map_PropertyDefaultValues >= 0 )
              {
                strIn = 0LL;
                XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v14, (void **)&strIn);
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  XP_Map_PropertyDefaultValues = ProcessXmlToProps(a2, v15, (PCWSTR *)v21, (struct IUnknown *)strIn);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                  {
                    v13 = (struct IUnknown **)(v5 + 2);
LABEL_26:
                    ATL::AtlComPtrAssign(v13, (struct IUnknown *)strIn);
                  }
                }
LABEL_27:
                ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&strIn);
              }
            }
            else
            {
              XP_Map_PropertyDefaultValues = GetXP_Map_PropertyMapList(&v20);
              if ( XP_Map_PropertyDefaultValues >= 0 )
              {
                strIn = 0LL;
                XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v11, (void **)&strIn);
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  XP_Map_PropertyDefaultValues = ProcessXmlToProps(a2, v12, (PCWSTR *)v20, (struct IUnknown *)strIn);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                  {
                    v13 = (struct IUnknown **)(v5 + 1);
                    goto LABEL_26;
                  }
                }
                goto LABEL_27;
              }
            }
LABEL_36:
            if ( XP_Map_PropertyDefaultValues )
              goto LABEL_37;
          }
          if ( v27 == 15 )
          {
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &v24,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues >= 0 && !StrCmpCW(v24, L"ResultsProcessing") )
            {
LABEL_37:
              if ( !XP_Map_PropertyDefaultValues )
              {
                v6 = 0LL;
                DPA_InsertPtr(this[6], 0x7FFFFFFF, v5);
              }
              break;
            }
            goto LABEL_36;
          }
        }
      }
    }
  }
  else
  {
    XP_Map_PropertyDefaultValues = -2147024882;
  }
LABEL_40:
  CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(v6);
  return (unsigned int)XP_Map_PropertyDefaultValues;
}
