/*
 * XREFs of FllDereferenceInterface @ 0x1C0099B04
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1C0099A80 (FllAddSubInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C0188858 (FllpDeleteLoopbackInterfaces.c)
 * Callees:
 *     FllDeleteSubInterface @ 0x1C01886B4 (FllDeleteSubInterface.c)
 */

__int64 __fastcall FllDereferenceInterface(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 )
    FllDeleteSubInterface();
  return v1;
}
