/*
 * XREFs of ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800
 * Callers:
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x180113750 (-s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180117BA8 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180117C10 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180120754 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetClassInfoW@CInfoPane@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180110000 (-GetClassInfoW@CInfoPane@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CInfoBarHostModule@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180113430 (-GetClassInfoW@CInfoBarHostModule@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CProperTreeModule@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801136C0 (-GetClassInfoW@CProperTreeModule@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CPreviewThumbnailInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180115D60 (-GetClassInfoW@CPreviewThumbnailInner@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct IUnknown *__fastcall CElementWithIUnknown::GetUnknownFromElement(struct DirectUI::Element *this)
{
  __int64 v2; // rbp
  struct DirectUI::IClassInfo *(__fastcall *v3)(CInfoPane *); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  __int64 v5; // rdi
  const WCHAR *v6; // rbx
  const WCHAR *v7; // rax

  v2 = 0LL;
  v3 = *(struct DirectUI::IClassInfo *(__fastcall **)(CInfoPane *))(*(_QWORD *)this + 280LL);
  if ( v3 == CProperTreeModule::GetClassInfoW )
  {
    ClassInfoW = CProperTreeModule::GetClassInfoW(this);
  }
  else if ( v3 == CInfoBarHostModule::GetClassInfoW )
  {
    ClassInfoW = CInfoBarHostModule::GetClassInfoW(this);
  }
  else if ( v3 == CInfoPane::GetClassInfoW )
  {
    ClassInfoW = CInfoPane::GetClassInfoW(this);
  }
  else if ( v3 == CPreviewThumbnailInner::GetClassInfoW )
  {
    ClassInfoW = CPreviewThumbnailInner::GetClassInfoW(this);
  }
  else
  {
    ClassInfoW = v3(this);
  }
  v5 = (__int64)ClassInfoW;
  if ( ClassInfoW )
  {
    while ( 1 )
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                   + 64LL))(CElementWithIUnknown::Class);
      v7 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
      if ( CompareStringOrdinal(v7, -1, v6, -1, 0) == 2 )
        break;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
      if ( !v5 )
        return (struct IUnknown *)v2;
    }
    return (struct IUnknown *)((char *)this + 192);
  }
  return (struct IUnknown *)v2;
}
