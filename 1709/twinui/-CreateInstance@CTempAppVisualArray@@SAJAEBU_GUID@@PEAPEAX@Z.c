/*
 * XREFs of ?CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180453A74
 * Callers:
 *     ?CTempAppVisualArray_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180453910 (-CTempAppVisualArray_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180459BD0 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026CF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ??0CTempAppVisualArray@@QEAA@XZ @ 0x1804535DC (--0CTempAppVisualArray@@QEAA@XZ.c)
 */

__int64 __fastcall CTempAppVisualArray::CreateInstance(
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITemporaryAppVisual> **ppv)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITemporaryAppVisual> *v4; // rbx
  CTempAppVisualArray *v5; // rax
  CTempAppVisualArray *v6; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITemporaryAppVisual> *v7; // rax
  bool v8; // cl
  unsigned int v9; // edi
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx

  *ppv = 0LL;
  v4 = 0LL;
  v5 = (CTempAppVisualArray *)operator new(0x30uLL, &std::nothrow);
  v6 = v5;
  v8 = 0;
  if ( v5 )
  {
    memset_0(v5, 0, sizeof(CTempAppVisualArray));
    CTempAppVisualArray::CTempAppVisualArray(v6);
    v4 = v7;
    if ( v7 )
      v8 = 1;
  }
  v9 = !v8 ? 0x8007000E : 0;
  if ( v8 )
  {
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppv = v4;
      v4->AddRef(v4);
      v9 = 0;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd)
           || InlineIsEqualGUID(v11, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
    {
      *ppv = v4;
      v9 = 0;
      v4->AddRef(v4);
    }
    else
    {
      v9 = -2147467262;
    }
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v4);
  return v9;
}
