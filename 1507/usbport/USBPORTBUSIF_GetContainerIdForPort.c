/*
 * XREFs of USBPORTBUSIF_GetContainerIdForPort @ 0x1C001F820
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTBUSIF_GetContainerIdForPort(ULONG_PTR a1, unsigned __int16 a2, __int64 a3)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rbx
  __int64 v8; // rax
  unsigned int (__fastcall *v9)(_QWORD, _QWORD, __int64); // rax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = *(_QWORD *)(v7 + 1096);
  if ( *(_DWORD *)(v8 + 32) >= 0x136u
    && (v9 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(v8 + 960)) != 0LL )
  {
    return v9(*(_QWORD *)(v7 + 1088), a2, a3) != 0 ? 0xC0000001 : 0;
  }
  else
  {
    return 3221225474LL;
  }
}
