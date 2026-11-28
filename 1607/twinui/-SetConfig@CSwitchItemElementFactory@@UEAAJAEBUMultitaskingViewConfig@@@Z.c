/*
 * XREFs of ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180144A10
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DA780 (-CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801895C0 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801896A4 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemElementFactory::SetConfig(
        CSwitchItemElementFactory *this,
        const struct MultitaskingViewConfig *a2)
{
  _OWORD *v3; // r8
  __int64 v4; // rcx
  _OWORD *v5; // rax
  __int128 v7; // xmm1
  const struct _GUID *v8; // rcx
  int Instance; // eax
  unsigned int v10; // ebx
  _QWORD *v11; // rsi
  LANGID ThreadUILanguage_0; // ax
  _QWORD *v13; // r14
  __int64 v14; // rbx
  int DWriteTextFormat; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h] BYREF
  int v21; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = (_OWORD *)((char *)this + 16);
  v4 = 2LL;
  v5 = (_OWORD *)((char *)a2 + 72);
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
  *v3 = *v5;
  *((_QWORD *)v3 + 2) = *((_QWORD *)v5 + 2);
  *((_DWORD *)this + 84) = *((_DWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Instance = CIconLoader_CreateInstance(v8, (void **)this + 40);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 50LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)(unsigned int)Instance);
    return v10;
  }
  v11 = (_QWORD *)((char *)this + 312);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  Instance = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, (char *)this + 312);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 51LL;
    goto LABEL_14;
  }
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v13 = (_QWORD *)((char *)this + 304);
  IsBiDiLocale(ThreadUILanguage_0);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 38);
  Instance = MultitaskingViewUtils::LoadDWriteTextFormat(*v11, *((unsigned int *)a2 + 1), 13001LL);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 64LL;
    goto LABEL_14;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 40LL))(*v13, 1LL);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v17 = 66LL;
    goto LABEL_14;
  }
  v14 = *v11;
  v19 = 0LL;
  v20 = 1LL;
  v21 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  DWriteTextFormat = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 160LL))(v14, *v13, &v19);
  v10 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v18 = 70LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)(unsigned int)DWriteTextFormat);
    goto LABEL_10;
  }
  DWriteTextFormat = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v13 + 72LL))(*v13, &v20, v19);
  v10 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v18 = 71LL;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 41);
  DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(*v11, L"Segoe MDL2 Assets", 400LL);
  v10 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v18 = 81LL;
    goto LABEL_20;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v10;
}
