/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180407930
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1804073F4 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x180408218 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804082C0 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this)
{
  unsigned __int64 v1; // rbp
  int Site; // r14d
  DirectUI::Element *v4; // rcx
  __int64 v5; // rax
  IUnknown *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  CPreviewTitleAreaWorkItem *v11; // rcx
  __int64 v12; // rcx
  _BYTE v14[48]; // [rsp+B0h] [rbp+B0h] BYREF

  v1 = (unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL;
  Site = -2147467259;
  if ( *((_QWORD *)this + 17) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDispatch_Start);
    v4 = (DirectUI::Element *)*((_QWORD *)this + 17);
    *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
    *(_QWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v4;
    DirectUI::Element::StartDefer(v4, (unsigned int *)(v1 + 32));
    if ( *((_QWORD *)this + 10) )
    {
      DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 17), 1);
      v5 = *((_QWORD *)this + 17);
      v6 = v5 ? (IUnknown *)(v5 + 200) : 0LL;
      Site = IUnknown_GetSite(v6, &GUID_00000000_0000_0000_c000_000000000046, (void **)(v1 + 8));
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(
                 g_hinst,
                 0x41u,
                 (enum DEVICE_SCALE_FACTOR)1,
                 v7,
                 (struct DirectUI::DUIXmlParser **)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL));
        if ( Site >= 0 )
        {
          v8 = *((_QWORD *)this + 17);
          IUnknown_Set((IUnknown **)(v8 + 272), *((IUnknown **)this + 20));
          IUnknown_Set((IUnknown **)(v8 + 280), 0LL);
          Site = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   v1 + 16);
          if ( Site >= 0 )
          {
            v9 = *((_DWORD *)this + 43);
            if ( v9 == 1 )
            {
              v10 = CPreviewTitleAreaWorkItem::_AddTitle(
                      this,
                      *((_DWORD *)this + 22) != 0,
                      0,
                      *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                      L"PreviewTitle",
                      L"PreviewTitleControl",
                      L"PreviewTitleSpacer",
                      *(struct DirectUI::DUIXmlParser **)v1);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 22) > 1u,
                v10,
                *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                *(struct DirectUI::DUIXmlParser **)v1);
            }
            else
            {
              Site = s_FillPreviewPaneCount(
                       *((struct DirectUI::Element **)this + 17),
                       *((_DWORD *)this + 42),
                       v9,
                       *(struct DirectUI::DUIXmlParser **)v1);
              if ( Site >= 0 )
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v11,
                  *((struct DirectUI::Element **)this + 17),
                  L"PreviewSubTitleSpacer",
                  *(struct DirectUI::DUIXmlParser **)v1);
            }
          }
          DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)v1);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 16LL))(*(_QWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)(v1 + 24));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      Template_q(v12, &PreviewPane_UpdateSelection_Stop, *((_DWORD *)this + 42));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDispatch_Stop);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)(v1 + 24));
  }
  return (unsigned int)Site;
}
