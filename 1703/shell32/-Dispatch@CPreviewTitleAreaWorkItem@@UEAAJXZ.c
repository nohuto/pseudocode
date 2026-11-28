/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803965F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B8744 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x18039610C (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x180396E00 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180396EA4 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this)
{
  int Site; // ebx
  DirectUI::Element *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rbx
  unsigned int v6; // r8d
  unsigned int v7; // eax
  CPreviewTitleAreaWorkItem *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct DirectUI::DUIXmlParser *v12; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF
  int v14; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v15; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-18h] BYREF

  Site = -2147467259;
  if ( *((_QWORD *)this + 17) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &PreviewPane_MetadataExtractorDispatch_Start);
    v3 = (DirectUI::Element *)*((_QWORD *)this + 17);
    v16 = 0;
    v15 = v3;
    DirectUI::Element::StartDefer(v3, &v16);
    if ( *((_QWORD *)this + 10) )
    {
      DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 17), 1);
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 17) + 200LL) & -(__int64)(*((_QWORD *)this + 17) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(g_hinst, 0x41u, (enum DEVICE_SCALE_FACTOR)1, v4, &v12);
        if ( Site >= 0 )
        {
          v5 = *((_QWORD *)this + 17);
          IUnknown_Set((IUnknown **)(v5 + 272), *((IUnknown **)this + 20));
          IUnknown_Set((IUnknown **)(v5 + 280), 0LL);
          Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   &v14);
          if ( Site >= 0 )
          {
            v6 = *((_DWORD *)this + 43);
            if ( v6 == 1 )
            {
              v7 = CPreviewTitleAreaWorkItem::_AddTitle(
                     this,
                     *((_DWORD *)this + 22) != 0,
                     0,
                     v14,
                     L"PreviewTitle",
                     L"PreviewTitleControl",
                     L"PreviewTitleSpacer",
                     v12);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 22) > 1u,
                v7,
                v14,
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                v12);
            }
            else
            {
              Site = s_FillPreviewPaneCount(*((struct DirectUI::Element **)this + 17), *((_DWORD *)this + 42), v6, v12);
              if ( Site >= 0 )
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v8,
                  *((struct DirectUI::Element **)this + 17),
                  L"PreviewSubTitleSpacer",
                  v12);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      Template_q(v9, &PreviewPane_UpdateSelection_Stop, *((_DWORD *)this + 42));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v10, &PreviewPane_MetadataExtractorDispatch_Stop);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
  }
  return (unsigned int)Site;
}
