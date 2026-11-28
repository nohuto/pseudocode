/*
 * XREFs of ExpressBridgeSetAriEnable @ 0x1C004A324
 * Callers:
 *     PciDestroyDevice @ 0x1C0012EF8 (PciDestroyDevice.c)
 *     ExpressProcessAriCapability @ 0x1C004AC8C (ExpressProcessAriCapability.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ExpressBridgeSetAriEnable(__int64 a1, __int64 a2)
{
  char v2; // si
  void (__fastcall *v5)(_QWORD, __int64); // rax

  v2 = a2;
  if ( !*(_BYTE *)(a1 + 78) )
    return 0;
  if ( *(_BYTE *)(a1 + 79) != (_BYTE)a2 )
  {
    v5 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 48);
    if ( v5 )
    {
      v5(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 696LL), a2);
      *(_BYTE *)(a1 + 79) = v2 != 0;
    }
  }
  return 1;
}
