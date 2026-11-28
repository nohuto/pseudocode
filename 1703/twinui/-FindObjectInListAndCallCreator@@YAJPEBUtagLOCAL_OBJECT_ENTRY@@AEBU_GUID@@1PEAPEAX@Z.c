/*
 * XREFs of ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x180454728
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009484 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180454720 (-CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x180466FC8 (-AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@.c)
 *     ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18048E390 (-GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindObjectInListAndCallCreator(
        const tagLOCAL_OBJECT_ENTRY *clsid,
        const _GUID *riid,
        const _GUID *ppv,
        void **pObjects)
{
  int v4; // r11d
  unsigned int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // rax
  const _GUID *v9; // rdx
  __int64 v10; // rax

  *pObjects = 0LL;
  v4 = 0;
  v6 = -2147155984;
  if ( c_rgLocalObjectCreator[0].pfn )
  {
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = c_rgLocalObjectCreator[v8].clsid;
      v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&v9->Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&v9->Data1 )
        v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)v9->Data4;
      if ( !v10 )
        break;
      ++v7;
      ++v4;
      v8 = v7;
      if ( !c_rgLocalObjectCreator[v7].pfn )
        return v6;
    }
    return (unsigned int)c_rgLocalObjectCreator[v4].pfn(ppv, pObjects);
  }
  return v6;
}
