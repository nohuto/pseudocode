/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECC8
 * Callers:
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180006BC0 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AC0 (--0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180008824 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::UpdateTriggerLimits(
        Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *this,
        int a2)
{
  _QWORD *v2; // rsi
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // rdi
  unsigned int v6; // edx
  unsigned __int64 v7; // rax
  __int64 v8; // rbp
  _QWORD *v9; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = a2;
  v2 = (_QWORD *)((char *)this + 48);
  *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  v4 = (unsigned __int8 *)*((_QWORD *)this + 3);
  v5 = (unsigned __int8 *)*((_QWORD *)this + 4);
  while ( v4 != v5 )
  {
    if ( *((_DWORD *)this + 4) == -1 )
      v6 = -1;
    else
      v6 = *((_DWORD *)this + 4) * (unsigned int)*v4 / 0x64;
    v7 = v2[1];
    v8 = v6;
    v12 = v6;
    if ( (unsigned __int64)&v12 < v7 && *v2 <= (unsigned __int64)&v12 )
    {
      v10 = ((__int64)&v12 - *v2) >> 3;
      if ( v7 == v2[2] )
        std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(v2);
      v11 = (_QWORD *)v2[1];
      if ( v11 )
        *v11 = *(_QWORD *)(*v2 + 8 * v10);
    }
    else
    {
      if ( v7 == v2[2] )
        std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(v2);
      v9 = (_QWORD *)v2[1];
      if ( v9 )
        *v9 = v8;
    }
    v2[1] += 8LL;
    ++v4;
  }
}
