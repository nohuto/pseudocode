/*
 * XREFs of ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x18043A460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014714 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A2FE4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ @ 0x180141514 (-InternalAddRef@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopContainerElement::FrameRectChanged(
        CVirtualDesktopContainerElement *this,
        const struct tagRECT *a2)
{
  _OWORD *v2; // r14
  LONG top; // r9d
  LONG right; // r10d
  LONG bottom; // r11d
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  __int64 *v11; // rbx
  __int64 *v12; // rsi
  int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF
  __int64 v17; // [rsp+58h] [rbp+28h] BYREF

  v2 = (_OWORD *)((char *)this + 32);
  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  LODWORD(v14) = a2->left;
  *(_QWORD *)((char *)&v14 + 4) = __PAIR64__(right, top);
  HIDWORD(v14) = bottom;
  if ( !Geometry::operator==((_DWORD *)this + 8, &v14) )
  {
    *(_QWORD *)&v14 = __PAIR64__(v8, v7);
    *((_QWORD *)&v14 + 1) = __PAIR64__(v10, v9);
    *v2 = v14;
    v11 = (__int64 *)*((_QWORD *)this + 72);
    v12 = &v11[*((_QWORD *)this + 73)];
    while ( v11 != v12 )
    {
      v17 = *v11;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef(&v17);
      v16 = 0LL;
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(&v17, &v16);
      if ( v13 >= 0 )
        (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v16 + 32LL))(v16, v2);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x156,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v17);
      ++v11;
    }
    CMultitaskingViewElementBase::_LayoutChildren((struct tagPOINT *)this - 26, 0, 0LL);
  }
}
