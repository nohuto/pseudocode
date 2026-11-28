/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ @ 0x180024040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x18002441C (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 *     ?Hide@CVirtualDesktopItemElement@@UEAAXXZ @ 0x180024E70 (-Hide@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ @ 0x180141514 (-InternalAddRef@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801416E4 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x180142A10 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopContainerElement::v_LayoutChildren(CVirtualDesktopContainerElement *this)
{
  LONG v2; // edx
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, LONG *, _QWORD, _QWORD); // rax
  CVirtualDesktopItemElement *v5; // rcx
  __int64 v6; // rax
  void (*v7)(void); // rax
  void (*v8)(void); // rax
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  LONG left; // r9d
  int v16; // ecx
  int v17; // r14d
  LANGID ThreadUILanguage_0; // ax
  LONG v19; // ebx
  int v20; // eax
  LONG v21; // eax
  LONG v22; // ecx
  __int64 *v23; // rsi
  __int64 *v24; // r15
  __int64 v25; // rbx
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  CScrollViewer *v27; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v28[16]; // [rsp+40h] [rbp-40h] BYREF
  LONG v29; // [rsp+50h] [rbp-30h] BYREF
  LONG top; // [rsp+54h] [rbp-2Ch]
  LONG v31; // [rsp+58h] [rbp-28h]
  LONG bottom; // [rsp+5Ch] [rbp-24h]
  tagRECT rc; // [rsp+60h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 99) )
  {
    v26 = *((_QWORD *)this + 29);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v28, &v26, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v26);
    v2 = *((_DWORD *)this + 13);
    v3 = *((_QWORD *)this + 10);
    v29 = *((_DWORD *)this + 12);
    v31 = v29 + 1;
    top = v2;
    bottom = v2 + 1;
    v4 = *(void (__fastcall **)(__int64, LONG *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v3, &v29, 0LL, 0LL);
    else
      v4(v3, &v29, 0LL, 0LL);
    v5 = (CVirtualDesktopItemElement *)**((_QWORD **)this + 98);
    v6 = *(_QWORD *)v5;
    if ( *((_QWORD *)this + 99) == 1LL )
    {
      v7 = *(void (**)(void))(v6 + 144);
      if ( (char *)v7 == (char *)CVirtualDesktopItemElement::Hide )
        CVirtualDesktopItemElement::Hide(v5);
      else
        v7();
    }
    else
    {
      (*(void (**)(void))(v6 + 136))();
      (*(void (__fastcall **)(char *, tagRECT *))(*((_QWORD *)this + 27) + 32LL))((char *)this + 216, &rc);
      InflateRect(&rc, -*((_DWORD *)this + 97), 0);
      rc.left += *((_DWORD *)this + 76);
      rc.right -= *((_DWORD *)this + 77);
      v9 = *((_DWORD *)this + 63);
      v10 = *((_DWORD *)this + 62);
      rc.top += *((_DWORD *)this + 78);
      v11 = v9 - *((_DWORD *)this + 61);
      v12 = v10 - *((_DWORD *)this + 60);
      v13 = *((_DWORD *)this + 80);
      rc.bottom -= *((_DWORD *)this + 79);
      v14 = MulDiv(v13, v12, v11);
      left = rc.left;
      v16 = *((_DWORD *)this + 81);
      v17 = v16 + v14;
      if ( (rc.right - rc.left) / 2 - (*((_DWORD *)this + 198) * (v16 + v14) - v16) / 2 + rc.left > rc.left )
        left = (rc.right - rc.left) / 2 - (*((_DWORD *)this + 198) * v17 - v16) / 2 + rc.left;
      top = rc.top;
      v29 = left;
      v31 = left + v14;
      bottom = rc.bottom;
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
      {
        v19 = v29 - *((_DWORD *)this + 97);
        v20 = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(this, *((_DWORD *)this + 198));
        v21 = v19 + v19 + v20 - v31;
        v22 = v21 - v29;
        v29 = v21;
        v31 += v22;
        v17 = -v17;
      }
      v23 = (__int64 *)*((_QWORD *)this + 98);
      v24 = &v23[*((_QWORD *)this + 99)];
      while ( v23 != v24 )
      {
        v26 = *v23;
        v25 = v26;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef(&v26);
        (*(void (__fastcall **)(__int64, LONG *))(*(_QWORD *)v25 + 104LL))(v25, &v29);
        v29 += v17;
        v31 += v17;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v26);
        ++v23;
      }
    }
    v27 = 0LL;
    if ( *((_QWORD *)this + 9)
      && (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>((char *)this + 72, &v27) >= 0 )
    {
      v8 = *(void (**)(void))(*(_QWORD *)v27 + 80LL);
      if ( (char *)v8 == (char *)CScrollViewer::UpdateViewport )
        CScrollViewer::UpdateViewport(v27);
      else
        v8();
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v28);
  }
}
