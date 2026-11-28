/*
 * XREFs of MPf_PostResetController @ 0x1C0031020
 * Callers:
 *     USBPORT_HcReset @ 0x1C00328F0 (USBPORT_HcReset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_PostResetController(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rcx

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_QWORD *)(result + 1032) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = *(_QWORD *)(v3 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
      *(_DWORD *)v4 = 1936683090;
      *(_QWORD *)(v4 + 8) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v4 + 16) = *(unsigned int *)(a1 + 1328);
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 1032LL))(*(_QWORD *)(a1 + 1088));
  }
  return result;
}
