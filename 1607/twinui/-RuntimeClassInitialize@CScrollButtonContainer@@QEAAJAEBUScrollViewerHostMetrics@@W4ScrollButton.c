/*
 * XREFs of ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x18001415C
 * Callers:
 *     ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180016314 (--$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800147B0 (-CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakR.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCScrollButtonContainer@@@WeakReference@@V12@AEAPEAVCScrollButtonContainer@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCScrollButtonContainer@@@WeakReference@@AEAPEAVCScrollButtonContainer@@@Z @ 0x18001627C (--$MakeAndInitialize@V-$CWeakReference@VCScrollButtonContainer@@@WeakReference@@V12@AEAPEAVCScro.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800B2FC8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollButtonContainer::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        CSwitchThumbnailFactory *a6)
{
  __int64 v7; // rax
  __int64 (__usercall *v8)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **); // rax
  int EmptyThumbnail; // eax
  unsigned int v10; // ebx
  CSwitchThumbnailFactory **v11; // rdi
  int v12; // eax
  CSwitchThumbnailFactory *v13; // rbx
  unsigned __int16 v14; // bp
  int v15; // edi
  int Instance; // eax
  unsigned int v17; // edi
  unsigned __int16 v18; // bp
  int v19; // edi
  int v20; // eax
  struct IMultitaskingViewElement *v21; // rdx
  __int64 (__fastcall *v22)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *); // rax
  int v23; // eax
  struct IMultitaskingViewElement *v24; // rdx
  __int64 (__fastcall *v25)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *); // rax
  int v26; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  void **v31; // [rsp+20h] [rbp-58h]
  int v32; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_OWORD *)(a1 + 232) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 264) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 280) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 296) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 312) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 328) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 376) = *(_OWORD *)(a2 + 144);
  v7 = *(_QWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 224) = a3;
  *(_QWORD *)(a1 + 392) = v7;
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(a1 + 416, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  v31 = (void **)(a1 + 80);
  v8 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)a6 + 112LL);
  if ( v8 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       a6,
                       0LL,
                       (struct tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       v31);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *))v8)(
                       a6,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v10 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v28 = 57LL;
  }
  else
  {
    v11 = (CSwitchThumbnailFactory **)(a1 + 424);
    a6 = (CSwitchThumbnailFactory *)a1;
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(a1 + 424);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CScrollButtonContainer>,WeakReference::CWeakReference<CScrollButtonContainer>,CScrollButtonContainer * &>(
            a1 + 424,
            &a6);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = *v11;
      a6 = *v11;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&a6);
      v14 = -6293;
      v15 = (*(_DWORD *)(a1 + 224) & 1) != 0 ? 2 : 0;
      if ( (*(_DWORD *)(a1 + 224) & 1) == 0 )
        v14 = -6386;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(a1 + 400);
      v32 = (int)v13;
      Instance = CGlyphButtonElement_CreateInstance(v14, 1LL, a1 + 272, (unsigned int)(v15 + 13018));
      v17 = Instance;
      if ( Instance < 0 )
      {
        v29 = (unsigned int)Instance;
        v30 = 75LL;
      }
      else
      {
        v18 = -6292;
        v19 = (*(_DWORD *)(a1 + 224) & 1) != 0 ? 2 : 0;
        if ( (*(_DWORD *)(a1 + 224) & 1) == 0 )
          v18 = -6387;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(a1 + 408);
        v32 = (int)v13;
        v20 = CGlyphButtonElement_CreateInstance(v18, 1LL, a1 + 272, (unsigned int)(v19 + 13019));
        v17 = v20;
        if ( v20 < 0 )
        {
          v29 = (unsigned int)v20;
          v30 = 85LL;
        }
        else
        {
          v21 = *(struct IMultitaskingViewElement **)(a1 + 400);
          v22 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)a1 + 64LL);
          if ( v22 == CMultitaskingViewElementBase::AddChild )
            v23 = CMultitaskingViewElementBase::AddChild((CMultitaskingViewElementBase *)a1, v21);
          else
            v23 = v22((CMultitaskingViewElementBase *)a1, v21);
          v17 = v23;
          if ( v23 < 0 )
          {
            v30 = 87LL;
          }
          else
          {
            v24 = *(struct IMultitaskingViewElement **)(a1 + 408);
            v25 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)a1 + 64LL);
            if ( v25 == CMultitaskingViewElementBase::AddChild )
              v26 = CMultitaskingViewElementBase::AddChild((CMultitaskingViewElementBase *)a1, v24);
            else
              v26 = v25((CMultitaskingViewElementBase *)a1, v24);
            v17 = v26;
            if ( v26 >= 0 )
            {
              v17 = 0;
LABEL_18:
              Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&a6);
              return v17;
            }
            v30 = 88LL;
          }
          v29 = v17;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
        (const char *)v29,
        v32);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v12,
      (int)v31);
    v28 = 58LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
    (const char *)v10,
    (int)v31);
  return v10;
}
