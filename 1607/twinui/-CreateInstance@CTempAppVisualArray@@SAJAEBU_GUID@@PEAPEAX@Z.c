/*
 * XREFs of ?CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1805590DC
 * Callers:
 *     ?CTempAppVisualArray_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180558F50 (-CTempAppVisualArray_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18055EFC8 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801962C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CTempAppVisualArray@@QEAA@XZ @ 0x180558BB8 (--0CTempAppVisualArray@@QEAA@XZ.c)
 */

__int64 __fastcall CTempAppVisualArray::CreateInstance(GUID *rguid1, CTempAppVisualArray **a2)
{
  CTempAppVisualArray *v4; // rbx
  CTempAppVisualArray *v5; // rax
  volatile int *v6; // rdx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  unsigned int v9; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CTempAppVisualArray *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v4 = CTempAppVisualArray::CTempAppVisualArray(v5)) != 0LL )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v4;
      (*(void (__fastcall **)(CTempAppVisualArray *))(*(_QWORD *)v4 + 8LL))(v4);
      v9 = 0;
    }
    else if ( InlineIsEqualGUID(v7, &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd)
           || InlineIsEqualGUID(v8, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9) )
    {
      *a2 = v4;
      v9 = 0;
      (*(void (__fastcall **)(CTempAppVisualArray *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v9 = -2147467262;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITemporaryAppVisualArray,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v4,
      v6);
  return v9;
}
