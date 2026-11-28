/*
 * XREFs of AllocateIdleIrp @ 0x1C00048F0
 * Callers:
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall AllocateIdleIrp(__int64 a1)
{
  unsigned int v2; // edi
  PIRP Irp; // rax
  int v4; // edx
  int v6; // [rsp+28h] [rbp-10h]

  v2 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 656), (__int64)Irp);
  }
  else
  {
    v2 = -1073741670;
    v6 = -1073741670;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v4, 8, 66, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids, v6);
  }
  return v2;
}
