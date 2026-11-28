/*
 * XREFs of sub_18020C9FC @ 0x18020C9FC
 * Callers:
 *     <none>
 * Callees:
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_3 @ 0x1801E0EC8 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_3.c)
 */

void __fastcall sub_18020C9FC(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(*(void ***)(a2 + 96));
  }
}
