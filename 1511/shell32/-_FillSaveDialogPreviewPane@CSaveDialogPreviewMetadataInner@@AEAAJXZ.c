/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x18012F9E4
 * Callers:
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x18012F9D0 (-OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x18012FBA0 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x180404650 (-OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x180151874 (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180151900 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180407178 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  int ParserFromResource; // esi
  int v3; // eax
  __int64 v4; // r9
  unsigned int i; // r15d
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  struct IPropertyStore *v8; // [rsp+40h] [rbp-21h] BYREF
  __int64 v9; // [rsp+48h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-11h] BYREF
  BOOL v11[2]; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v12; // [rsp+60h] [rbp-1h] BYREF
  struct _tagpropertykey v13; // [rsp+68h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+1Fh] BYREF

  ParserFromResource = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( ParserFromResource >= 0 )
  {
    ParserFromResource = IUnknown_QueryService(
                           this[26],
                           &IID_IFileDialogPrivate,
                           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
                           &ppvOut);
    if ( ParserFromResource >= 0 )
    {
      v8 = 0LL;
      v7 = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, struct IPropertyStore **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(
             ppvOut,
             &v8,
             &v7);
      v12 = 0;
      ParserFromResource = v3;
      if ( v3 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v12), v12) )
      {
        ParserFromResource = DUI_CreateParserFromResource(
                               g_hinst,
                               8u,
                               (enum DEVICE_SCALE_FACTOR)1,
                               v4,
                               (struct DirectUI::DUIXmlParser **)v11);
        if ( ParserFromResource >= 0 )
        {
          CPreviewMetadataInner::_SetTargetInfo((CPreviewMetadataInner *)this, 0LL, v8);
          for ( i = 0; i < v12; ++i )
          {
            ParserFromResource = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
                                   v7,
                                   i,
                                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                   &v9);
            if ( ParserFromResource >= 0 )
            {
              ParserFromResource = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(
                                     v9,
                                     &v13);
              if ( ParserFromResource >= 0 )
              {
                ParserFromResource = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v8->lpVtbl->GetValue)(
                                       v8,
                                       &v13,
                                       &pvar);
                if ( ParserFromResource >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)this, &v13, &pvar, 0, *(struct DirectUI::DUIXmlParser **)v11, 0);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)v11);
        }
      }
      else
      {
        CPreviewMetadataInner::_SetTargetInfo((CPreviewMetadataInner *)this, 0LL, 0LL);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&v8);
      SafeRelease<IShellItemArray>(&v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)ParserFromResource;
}
