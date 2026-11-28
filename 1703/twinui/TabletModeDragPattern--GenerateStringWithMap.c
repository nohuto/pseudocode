/*
 * XREFs of TabletModeDragPattern::GenerateStringWithMap @ 0x180470510
 * Callers:
 *     ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x180470208 (-GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@.c)
 *     ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ArrangementAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1804707F0 (-GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLay.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18023BD30 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     TabletModeDragPattern::GetWindowTitleWithMap @ 0x180470AA8 (TabletModeDragPattern--GetWindowTitleWithMap.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateStringWithMap(
        unsigned int formatItemCount,
        IApplicationView *view1,
        IApplicationView *view2,
        CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *appNames,
        unsigned int id,
        bool formatMessageStyle,
        wchar_t **generatedString)
{
  wchar_t **v7; // r13
  int v11; // ebx
  HRESULT v13; // edi
  unsigned __int16 v14; // r8
  int WindowTitleWithMap; // eax
  unsigned __int16 v16; // r8
  int v17; // edi
  HRESULT v18; // r9d
  unsigned int v19; // edx
  int v20; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  HRESULT v23; // eax
  unsigned int v24; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > itemTitle1; // [rsp+38h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > formattedText; // [rsp+50h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > itemTitle2; // [rsp+68h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > formatString; // [rsp+80h] [rbp-9h] BYREF
  __int64 v30; // [rsp+98h] [rbp+Fh]
  void *retaddr; // [rsp+D0h] [rbp+47h]

  v7 = generatedString;
  formatString._cchStringData = 0LL;
  formatString._cchStringDataCapacity = 0LL;
  v30 = 0LL;
  *generatedString = 0LL;
  v11 = -2147467259;
  v13 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HMODULE)&CLSID_OpenControlPanel,
          id,
          (unsigned __int16)view2,
          (const wchar_t **)&itemTitle1._pszStringData,
          (unsigned __int16 *)&generatedString)
    || (v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formatString._cchStringData,
                itemTitle1._pszStringData,
                (unsigned __int16)generatedString),
        v13 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Bu,
      "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      v13);
    v11 = v13;
    goto LABEL_34;
  }
  itemTitle1._cchStringData = 0LL;
  itemTitle1._cchStringDataCapacity = 0LL;
  formattedText._pszStringData = 0LL;
  if ( view1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&itemTitle1._cchStringData);
    itemTitle1._cchStringDataCapacity = -1LL;
    formattedText._pszStringData = (wchar_t *)-1LL;
    WindowTitleWithMap = TabletModeDragPattern::GetWindowTitleWithMap(
                           view1,
                           appNames,
                           (wchar_t **)&itemTitle1._cchStringData);
    v17 = WindowTitleWithMap;
    if ( WindowTitleWithMap < 0 )
    {
      v18 = WindowTitleWithMap;
      v19 = 65;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v19,
        "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        v18);
      v11 = v17;
      goto LABEL_32;
    }
  }
  else
  {
    v17 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&CLSID_OpenControlPanel,
            0x280Au,
            v14,
            (const wchar_t **)&itemTitle1._pszStringData,
            (unsigned __int16 *)&generatedString)
      || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&itemTitle1._cchStringData,
                  itemTitle1._pszStringData,
                  (unsigned __int16)generatedString),
          v17 < 0) )
    {
      v18 = v17;
      v19 = 69;
      goto LABEL_31;
    }
  }
  itemTitle2._cchStringData = 0LL;
  itemTitle2._cchStringDataCapacity = 0LL;
  formatString._pszStringData = 0LL;
  if ( view2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&itemTitle2._cchStringData);
    itemTitle2._cchStringDataCapacity = -1LL;
    formatString._pszStringData = (wchar_t *)-1LL;
    v20 = TabletModeDragPattern::GetWindowTitleWithMap(view2, appNames, (wchar_t **)&itemTitle2._cchStringData);
    v11 = v20;
    if ( v20 < 0 )
    {
      v21 = v20;
      v22 = 76;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        v21);
      goto LABEL_29;
    }
  }
  else if ( !Windows::Internal::ResourceString::FindAndSize(
               (HMODULE)&CLSID_OpenControlPanel,
               0x280Au,
               v16,
               (const wchar_t **)&itemTitle1._pszStringData,
               (unsigned __int16 *)&generatedString)
         || (v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&itemTitle2._cchStringData,
                     itemTitle1._pszStringData,
                     (unsigned __int16)generatedString),
             v11 < 0) )
  {
    v21 = v11;
    v22 = 80;
    goto LABEL_28;
  }
  formattedText._cchStringData = 0LL;
  formattedText._cchStringDataCapacity = 0LL;
  itemTitle2._pszStringData = 0LL;
  if ( formatItemCount != 2 )
  {
    if ( formatMessageStyle )
    {
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedText._cchStringData,
              (wchar_t *)formatString._cchStringData,
              itemTitle1._cchStringData);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 101;
        goto LABEL_24;
      }
    }
    else
    {
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedText._cchStringData,
              (const wchar_t *)formatString._cchStringData,
              itemTitle1._cchStringData);
      v11 = v23;
      if ( v23 < 0 )
      {
        v24 = 106;
        goto LABEL_24;
      }
    }
    goto LABEL_25;
  }
  if ( !formatMessageStyle )
  {
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedText._cchStringData,
            (const wchar_t *)formatString._cchStringData,
            itemTitle1._cchStringData,
            itemTitle2._cchStringData);
    v11 = v23;
    if ( v23 < 0 )
    {
      v24 = 94;
      goto LABEL_24;
    }
LABEL_25:
    v11 = 0;
    *v7 = (wchar_t *)formattedText._cchStringData;
    formattedText._cchStringData = 0LL;
    itemTitle2._pszStringData = 0LL;
    formattedText._cchStringDataCapacity = 0LL;
    goto LABEL_26;
  }
  v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedText._cchStringData,
          (wchar_t *)formatString._cchStringData,
          itemTitle1._cchStringData,
          itemTitle2._cchStringData);
  v11 = v23;
  if ( v23 >= 0 )
    goto LABEL_25;
  v24 = 90;
LABEL_24:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v24, "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v23);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formattedText._cchStringData);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&itemTitle2._cchStringData);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&itemTitle1._cchStringData);
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&formatString._cchStringData);
  return (unsigned int)v11;
}
