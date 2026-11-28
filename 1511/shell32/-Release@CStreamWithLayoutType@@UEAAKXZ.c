/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50
 * Callers:
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180041680 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180082378 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18009ABE0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18009B8E8 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800BB890 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800BBA10 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ @ 0x180179D10 (-Release@CStreamWithLayoutType@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCStreamWithLayoutType@@AEAAPEAXI@Z @ 0x1800BBD1C (--_GCStreamWithLayoutType@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Release(CStreamWithLayoutType *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CStreamWithLayoutType::`scalar deleting destructor'(this);
  return v1;
}
