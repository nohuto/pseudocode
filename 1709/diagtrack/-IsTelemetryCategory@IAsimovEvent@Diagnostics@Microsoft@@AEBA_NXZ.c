/*
 * XREFs of ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18004CC64
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(Microsoft::Diagnostics::IAsimovEvent *this)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 32LL))(this) == 0;
  v3 = *(_QWORD *)this;
  if ( v2 )
    v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v3 + 24))(this);
  else
    v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v3 + 32))(this);
  return _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL)
      && (*((_QWORD *)xmmword_18026EA80 + 115) & v4) != 0;
}
