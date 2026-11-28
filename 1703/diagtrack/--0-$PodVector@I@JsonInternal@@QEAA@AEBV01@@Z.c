/*
 * XREFs of ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18004D6B4
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18004BA28 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

__int64 __fastcall JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  SIZE_T v5; // rbx
  void *v6; // rax

  *(_QWORD *)a1 = 0LL;
  v3 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 8);
  if ( v3 )
  {
    v5 = 4LL * v3;
    v6 = JsonInternal::PodVectorBase::Reallocate(0LL, v5);
    *(_QWORD *)a1 = v6;
    memcpy_0(v6, *(const void **)a2, v5);
  }
  return a1;
}
