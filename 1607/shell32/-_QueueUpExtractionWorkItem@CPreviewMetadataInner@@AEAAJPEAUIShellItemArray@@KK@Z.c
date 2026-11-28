/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18001BBDC
 * Callers:
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18001BDD0 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804233E0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x18001B930 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x18001BAC8 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x18001CBEC (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18011C670 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewMetadataInner::_QueueUpExtractionWorkItem(
        CPreviewMetadataInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int NullSelectPropLists; // esi
  unsigned __int64 v10; // rdx
  CFrameWorkItem *v11; // rax
  CFrameWorkItem *v12; // rdi
  int v13; // ecx
  BOOL v14; // eax
  LPVOID pv; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int16 *v17; // [rsp+68h] [rbp-40h] BYREF
  void *v18; // [rsp+70h] [rbp-38h] BYREF

  NullSelectPropLists = IUnknown_QueryServiceObject(
                          *((struct IUnknown **)this + 26),
                          &IID_IFrameManager,
                          &OID_FrameTaskManager,
                          &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                          &v18);
  if ( NullSelectPropLists >= 0 )
  {
    if ( (unsigned int)CPreviewMetadataInner::_EnsureNullSelectCache(this, v8) )
    {
      v11 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0xC0, v10);
      v12 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0xC0uLL);
        CFrameWorkItem::CFrameWorkItem(v12);
        *(_QWORD *)v12 = &CMetadataExtractorWorkItem::`vftable';
        *((_QWORD *)v12 + 8) = 0LL;
        *((_QWORD *)v12 + 9) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        NullSelectPropLists = CPreviewMetadataInner::_GetNullSelectPropLists(this, (unsigned __int16 **)&pv, &v17);
        if ( NullSelectPropLists >= 0 )
        {
          v13 = *((_DWORD *)this + 90);
          v14 = v13 && !a4;
          NullSelectPropLists = CMetadataExtractorWorkItem::SetInfo(
                                  v12,
                                  this,
                                  *((_DWORD *)this + 75),
                                  v17,
                                  (const unsigned __int16 *)pv,
                                  *((struct IPropertyStoreCache **)this + 43),
                                  a2,
                                  a3,
                                  a4,
                                  *((struct IUnknown **)this + 26),
                                  v14,
                                  v13);
          if ( NullSelectPropLists >= 0 )
          {
            NullSelectPropLists = (*(__int64 (__fastcall **)(void *, CFrameWorkItem *, void *, __int64))(*(_QWORD *)v18 + 24LL))(
                                    v18,
                                    v12,
                                    &TOID_PreviewPropertyTask,
                                    1LL);
            if ( NullSelectPropLists >= 0 )
            {
              SafeRelease<IViewSettings>((char *)this + 352);
              *((_QWORD *)this + 44) = v12;
              (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v12 + 8LL))(v12);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v17);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( NullSelectPropLists >= 0 )
          goto LABEL_14;
      }
      else
      {
        NullSelectPropLists = -2147024882;
      }
      *((_DWORD *)this + 85) = -1;
      SafeRelease<IShellItemArray>((char *)this + 344);
    }
LABEL_14:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)NullSelectPropLists;
}
