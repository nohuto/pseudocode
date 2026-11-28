/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180393390
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B8744 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800F89A0 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18039417C (-_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180394320 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x180394394 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803948EC (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180395EC0 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this)
{
  __int64 v1; // rax
  int Site; // ebx
  DirectUI::Element *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rbx
  bool v7; // zf
  signed int v8; // r8d
  int v9; // eax
  unsigned int i; // esi
  bool v11; // r9
  bool v12; // zf
  struct DirectUI::Element *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct DirectUI::DUIXmlParser *v17; // [rsp+30h] [rbp-78h] BYREF
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-70h] BYREF
  void *ppv; // [rsp+40h] [rbp-68h] BYREF
  int v20; // [rsp+48h] [rbp-60h] BYREF
  DirectUI::Element *v21; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-50h] BYREF
  struct _tagpropertykey v23; // [rsp+60h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-30h] BYREF

  v1 = *((_QWORD *)this + 18);
  Site = -2147467259;
  if ( !v1 || *(_DWORD *)(v1 + 256) == 1 )
    return (unsigned int)Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &PreviewPane_MetadataExtractorDispatch_Start);
  v4 = (DirectUI::Element *)*((_QWORD *)this + 18);
  v22 = 0;
  v21 = v4;
  DirectUI::Element::StartDefer(v4, &v22);
  if ( *((_QWORD *)this + 10) )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
    {
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 18) + 200LL) & -(__int64)(*((_QWORD *)this + 18) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, v5, &v17);
        if ( Site < 0 )
        {
LABEL_33:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_34;
        }
        v6 = *((_QWORD *)this + 18);
        IUnknown_Set((IUnknown **)(v6 + 280), *((IUnknown **)this + 21));
        IUnknown_Set((IUnknown **)(v6 + 288), 0LL);
        Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                 *((_QWORD *)this + 12),
                 &v20);
        if ( Site >= 0 )
        {
          v7 = v20 == 0;
          if ( v20 > 0 )
          {
            v8 = CMetadataExtractorWorkItem::_AddTitle(
                   this,
                   *((_DWORD *)this + 22) != 0,
                   0,
                   L"PreviewMetadataTitle",
                   L"PreviewMetadataTitleControl",
                   v17);
            v9 = v20;
            if ( v8 < v20 )
            {
              for ( i = CMetadataExtractorWorkItem::_AddTitle(
                          this,
                          *((_DWORD *)this + 22) > 1u,
                          v8,
                          L"PreviewMetadataSubTitle",
                          L"PreviewMetadataSubTitleControl",
                          v17); ; ++i )
              {
                v9 = v20;
                if ( (int)i >= v20 )
                  break;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
                       *((_QWORD *)this + 12),
                       i,
                       &v23) >= 0
                  && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(**((_QWORD **)this + 10) + 72LL))(
                       *((_QWORD *)this + 10),
                       &v23,
                       &pvar,
                       &v18) >= 0 )
                {
                  if ( (_DWORD)v18 == 3 || *((_DWORD *)this + 29) == 1 )
                  {
                    v11 = 1;
                  }
                  else
                  {
                    v11 = 0;
                    *((_DWORD *)this + 30) = 1;
                  }
                  s_AddRow(
                    *((struct DirectUI::Element **)this + 18),
                    &v23,
                    &pvar,
                    v11,
                    v17,
                    *((_DWORD *)this + 45) > 1u);
                  PropVariantClear(&pvar);
                }
              }
            }
            v7 = v9 == 0;
          }
          if ( v7 )
          {
            v12 = *((_DWORD *)this + 45) == 0;
            if ( *((_DWORD *)this + 45) )
              goto LABEL_29;
            if ( !*((_DWORD *)this + 47) )
            {
              v13 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
              v18 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v17, L"PreviewSelectionInvatation", 0LL, v13, 0LL, &v18) >= 0 )
                DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v18);
            }
          }
        }
        v12 = *((_DWORD *)this + 45) == 0;
LABEL_29:
        if ( !v12 && *((_DWORD *)this + 30) )
          CMetadataExtractorWorkItem::_AddSaveCancel(this, v17);
        CMetadataExtractorWorkItem::_AddSpacer(this, v17);
        CMetadataExtractorWorkItem::_DisplayUSB3Info(this, v17);
        DirectUI::DUIXmlParser::Destroy(v17);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Template_q(v14, &PreviewPane_UpdateSelection_Stop, *((_DWORD *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v15, &PreviewPane_MetadataExtractorDispatch_Stop);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  return (unsigned int)Site;
}
