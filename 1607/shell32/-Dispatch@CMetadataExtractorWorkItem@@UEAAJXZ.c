/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x18001C218 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18001C4AC (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001D200 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x180118E00 (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180119184 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804235FC (-_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180423710 (-_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180551EA8 (GetUSB3DiskSpeedDisplayInformation.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this)
{
  unsigned __int64 v1; // rbp
  __int64 v2; // rax
  HRESULT Site; // esi
  DirectUI::Element *v5; // rcx
  __int64 v6; // rax
  IUnknown *v7; // rcx
  int v8; // eax
  bool v9; // zf
  signed int v10; // r8d
  signed int v11; // eax
  signed int i; // edi
  bool v13; // r9
  bool v14; // zf
  DirectUI::DUIXmlParser *v15; // rdi
  __int64 v16; // rcx
  struct DirectUI::Element *v18; // r9
  DirectUI::DUIXmlParser *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int DriveNumberW; // eax
  const unsigned __int16 *v23; // rdx
  __int64 v24; // rcx
  struct DirectUI::DUIXmlParser *v25; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL;
  v2 = *((_QWORD *)this + 18);
  Site = -2147467259;
  if ( !v2 || *(_DWORD *)(v2 + 256) == 1 )
    return (unsigned int)Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &PreviewPane_MetadataExtractorDispatch_Start);
  v5 = (DirectUI::Element *)*((_QWORD *)this + 18);
  *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0;
  *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v5;
  DirectUI::Element::StartDefer(v5, (unsigned int *)(v1 + 48));
  if ( *((_QWORD *)this + 10)
    && (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
  {
    v6 = *((_QWORD *)this + 18);
    v7 = v6 ? (IUnknown *)(v6 + 200) : 0LL;
    Site = IUnknown_GetSite(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)(v1 + 24));
    if ( Site >= 0 )
    {
      Site = DUI_CreateParserFromResource(g_hinst, 8LL, 1LL);
      if ( Site < 0 )
      {
LABEL_28:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 16LL))(*(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18));
        goto LABEL_29;
      }
      CPreviewMetadataInner::_SetTargetInfo(
        *((CPreviewMetadataInner **)this + 18),
        *((struct IShellItemArray **)this + 21),
        0LL);
      Site = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 12) + 24LL))(
               *((_QWORD *)this + 12),
               v1 + 32);
      if ( Site >= 0 )
      {
        v8 = *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v9 = v8 == 0;
        if ( v8 > 0 )
        {
          v10 = CMetadataExtractorWorkItem::_AddTitle(
                  this,
                  *((_DWORD *)this + 22) != 0,
                  0,
                  L"PreviewMetadataTitle",
                  L"PreviewMetadataTitleControl",
                  *(struct DirectUI::DUIXmlParser **)v1);
          v11 = *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
          if ( v10 < v11 )
          {
            for ( i = CMetadataExtractorWorkItem::_AddTitle(
                        this,
                        *((_DWORD *)this + 22) > 1u,
                        v10,
                        L"PreviewMetadataSubTitle",
                        L"PreviewMetadataSubTitleControl",
                        *(struct DirectUI::DUIXmlParser **)v1); ; ++i )
            {
              v11 = *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
              if ( i >= v11 )
                break;
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 12) + 32LL))(
                     *((_QWORD *)this + 12),
                     (unsigned int)i,
                     v1 + 56) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 10) + 72LL))(
                     *((_QWORD *)this + 10),
                     v1 + 56,
                     v1 + 80,
                     v1 + 36) >= 0 )
              {
                if ( *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) == 3
                  || *((_DWORD *)this + 29) == 1 )
                {
                  v13 = 1;
                }
                else
                {
                  v13 = 0;
                  *((_DWORD *)this + 30) = 1;
                }
                s_AddRow(
                  *((struct DirectUI::Element **)this + 18),
                  (const struct _tagpropertykey *)(v1 + 56),
                  (const struct tagPROPVARIANT *)(v1 + 80),
                  v13,
                  *(struct DirectUI::DUIXmlParser **)v1,
                  *((_DWORD *)this + 45) > 1u);
                PropVariantClear((PROPVARIANT *)(v1 + 80));
              }
            }
          }
          v9 = v11 == 0;
        }
        if ( v9 )
        {
          v14 = *((_DWORD *)this + 45) == 0;
          if ( *((_DWORD *)this + 45) )
            goto LABEL_25;
          if ( !*((_DWORD *)this + 47) )
          {
            v18 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
            v19 = *(DirectUI::DUIXmlParser **)v1;
            *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
            if ( (int)DirectUI::DUIXmlParser::CreateElement(
                        v19,
                        L"PreviewSelectionInvatation",
                        0LL,
                        v18,
                        0LL,
                        (struct DirectUI::Element **)(v1 + 8)) >= 0 )
              DirectUI::Element::Add(
                *((DirectUI::Element **)this + 18),
                *(struct DirectUI::Element **)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
          }
        }
      }
      v14 = *((_DWORD *)this + 45) == 0;
LABEL_25:
      if ( !v14 && *((_DWORD *)this + 30) )
        CMetadataExtractorWorkItem::_AddSaveCancel(this, *(struct DirectUI::DUIXmlParser **)v1);
      CMetadataExtractorWorkItem::_AddSpacer((DirectUI::Element **)this, *(struct DirectUI::DUIXmlParser **)v1);
      v15 = *(DirectUI::DUIXmlParser **)v1;
      if ( *((_DWORD *)this + 45) != 1 )
        goto LABEL_27;
      v20 = *(_QWORD *)(*((_QWORD *)this + 18) + 280LL);
      *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v20 + 64LL))(v20, 0LL, v1 + 8) < 0
        || (v21 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
            *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL,
            (*(int (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)v21 + 40LL))(
              v21,
              2147844096LL,
              v1 + 16) < 0) )
      {
LABEL_52:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(v1 + 8));
        v15 = *(DirectUI::DUIXmlParser **)v1;
LABEL_27:
        DirectUI::DUIXmlParser::Destroy(v15);
        goto LABEL_28;
      }
      if ( PathIsRootW(*(LPCWSTR *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)) )
      {
        DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
        if ( DriveNumberW != -1
          && !(unsigned int)GetUSB3DiskSpeedDisplayInformation((unsigned int)(DriveNumberW + 65), v1 + 36) )
        {
          if ( *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) == 1 )
          {
            v23 = L"PreviewUSB3CanBeFaster";
LABEL_50:
            CMetadataExtractorWorkItem::_AddDUIUSBElement(this, v23, v15);
            goto LABEL_51;
          }
          if ( *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) == 2 )
          {
            v23 = L"PreviewUSB3Connected";
            goto LABEL_50;
          }
        }
      }
LABEL_51:
      CoTaskMemFree(*(LPVOID *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
      goto LABEL_52;
    }
  }
LABEL_29:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)(v1 + 40));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Template_q(v16, &PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v24, &PreviewPane_MetadataExtractorDispatch_Stop);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)(v1 + 40));
  return (unsigned int)Site;
}
