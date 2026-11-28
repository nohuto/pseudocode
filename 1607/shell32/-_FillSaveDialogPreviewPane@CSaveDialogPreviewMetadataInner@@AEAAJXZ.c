/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180142444
 * Callers:
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x180142430 (-OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1801425D0 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x1804233C0 (-OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 * Callees:
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001D200 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x180118E00 (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180119184 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  int v2; // ebx
  int v4; // eax
  __int64 v5; // r9
  unsigned int i; // esi
  struct IPropertyStore *v7; // [rsp+38h] [rbp-19h] BYREF
  __int64 v8; // [rsp+40h] [rbp-11h] BYREF
  __int64 v9; // [rsp+48h] [rbp-9h] BYREF
  struct DirectUI::DUIXmlParser *v10; // [rsp+50h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+Fh] BYREF
  struct _tagpropertykey v13; // [rsp+68h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(
           this[26],
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &ppvOut);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, struct IPropertyStore **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(
             ppvOut,
             &v7,
             &v8);
      v12 = 0;
      v2 = v4;
      if ( v4 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v12), v12) )
      {
        v2 = DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, v5, &v10);
        if ( v2 >= 0 )
        {
          CPreviewMetadataInner::_SetTargetInfo(this, 0LL, (IUnknown *)v7);
          for ( i = 0; i < v12; ++i )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v9);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v13);
              if ( v2 >= 0 )
              {
                v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v7->lpVtbl->GetValue)(
                       v7,
                       &v13,
                       &pvar);
                if ( v2 >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)this, &v13, &pvar, 0, v10);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v10);
        }
      }
      else
      {
        CPreviewMetadataInner::_SetTargetInfo(this, 0LL, 0LL);
      }
      SafeRelease<IShellItemArray>((__int64 *)&v7);
      SafeRelease<IShellItemArray>(&v8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
