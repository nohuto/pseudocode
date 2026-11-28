/*
 * XREFs of ?RuntimeClassInitialize@CGlyphButtonElement@@QEAAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800B1D3C
 * Callers:
 *     ??$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlyphButtonElement@@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B2780 (--$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@.c)
 * Callees:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGlyphButtonElement::RuntimeClassInitialize(
        __int64 a1,
        __int16 a2,
        int a3,
        _OWORD *a4,
        int a5,
        struct tagSIZE a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  CSwitchThumbnailFactory *v12; // rdi
  void **v13; // rbx
  void *v14; // rcx
  __int64 (__fastcall *v15)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int EmptyThumbnail; // eax
  unsigned int v17; // ebx
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_WORD *)(a1 + 216) = a2;
  *(_DWORD *)(a1 + 348) = a3;
  *(_OWORD *)(a1 + 220) = *a4;
  *(_OWORD *)(a1 + 236) = a4[1];
  *(_OWORD *)(a1 + 252) = a4[2];
  *(_OWORD *)(a1 + 268) = a4[3];
  *(_OWORD *)(a1 + 284) = a4[4];
  *(_OWORD *)(a1 + 300) = a4[5];
  *(_OWORD *)(a1 + 316) = a4[6];
  *(_OWORD *)(a1 + 332) = a4[7];
  if ( *(_QWORD *)(a1 + 368) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&a6 + 8LL))(a6);
    v9 = *(_QWORD *)(a1 + 368);
    *(struct tagSIZE *)(a1 + 368) = a6;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( *(_QWORD *)(a1 + 360) != a8 )
  {
    if ( a8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v10 = *(_QWORD *)(a1 + 360);
    *(_QWORD *)(a1 + 360) = a8;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( *(_QWORD *)(a1 + 352) != a7 )
  {
    if ( a7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a7 + 8LL))(a7);
    v11 = *(_QWORD *)(a1 + 352);
    *(_QWORD *)(a1 + 352) = a7;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = *(CSwitchThumbnailFactory **)(a1 + 360);
  *(_DWORD *)(a1 + 392) = a5;
  v13 = (void **)(a1 + 80);
  v14 = *v13;
  if ( *v13 )
  {
    *v13 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v19 = (int)v13;
  v15 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v12 + 112LL);
  if ( v15 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v12,
                       0LL,
                       (struct tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       v13);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *))v15)(
                       v12,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v17 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      (const char *)(unsigned int)EmptyThumbnail,
      v19);
  return v17;
}
