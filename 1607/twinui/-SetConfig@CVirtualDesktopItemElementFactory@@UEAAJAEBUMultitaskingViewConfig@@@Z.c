/*
 * XREFs of ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180020650
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801895C0 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801896A4 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::SetConfig(
        CVirtualDesktopItemElementFactory *this,
        const struct MultitaskingViewConfig *a2)
{
  _OWORD *v3; // rax
  __int64 v4; // rcx
  _OWORD *v5; // r8
  __int128 v7; // xmm1
  _QWORD *v8; // r14
  int Factory; // eax
  unsigned int v10; // ebx
  LANGID ThreadUILanguage_0; // ax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (_OWORD *)((char *)this + 16);
  v4 = 3LL;
  v5 = (_OWORD *)((char *)a2 + 688);
  do
  {
    *v3 = *v5;
    v3[1] = v5[1];
    v3[2] = v5[2];
    v3[3] = v5[3];
    v3[4] = v5[4];
    v3[5] = v5[5];
    v3[6] = v5[6];
    v3 += 8;
    v7 = v5[7];
    v5 += 8;
    *(v3 - 1) = v7;
    --v4;
  }
  while ( v4 );
  v8 = (_QWORD *)((char *)this + 568);
  *v3 = *v5;
  v3[1] = v5[1];
  v3[2] = v5[2];
  v3[3] = v5[3];
  v3[4] = v5[4];
  v3[5] = v5[5];
  v3[6] = v5[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  Factory = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, (char *)this + 568);
  v10 = Factory;
  if ( Factory < 0 )
  {
    v13 = 67LL;
  }
  else
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    IsBiDiLocale(ThreadUILanguage_0);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 536);
    v14 = 2;
    Factory = DWriteUtil::LoadDWriteTextFormat(*v8, L"Segoe MDL2 Assets", 400LL);
    v10 = Factory;
    if ( Factory < 0 )
    {
      v13 = 80LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 544);
      v14 = 13005;
      Factory = MultitaskingViewUtils::LoadDWriteTextFormat(*v8, *((unsigned int *)a2 + 1), 13004LL);
      v10 = Factory;
      if ( Factory < 0 )
      {
        v13 = 91LL;
      }
      else
      {
        Factory = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 68) + 40LL))(
                    *((_QWORD *)this + 68),
                    1LL);
        v10 = Factory;
        if ( Factory < 0 )
        {
          v13 = 92LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 552);
          v14 = 2;
          Factory = DWriteUtil::LoadDWriteTextFormat(*v8, L"Segoe MDL2 Assets", 400LL);
          v10 = Factory;
          if ( Factory < 0 )
          {
            v13 = 102LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 560);
            v14 = 13009;
            Factory = MultitaskingViewUtils::LoadDWriteTextFormat(*v8, *((unsigned int *)a2 + 1), 13008LL);
            v10 = Factory;
            if ( Factory >= 0 )
              return 0LL;
            v13 = 113LL;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
    (const char *)(unsigned int)Factory,
    v14);
  return v10;
}
