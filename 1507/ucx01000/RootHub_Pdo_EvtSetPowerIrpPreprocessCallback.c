/*
 * XREFs of RootHub_Pdo_EvtSetPowerIrpPreprocessCallback @ 0x1C00069E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtSetPowerIrpPreprocessCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  __int64 v6; // rdx
  int v7; // eax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E228);
  v5 = *(_DWORD **)(a2 + 184);
  v6 = *(_QWORD *)(v4 + 8);
  if ( !v5[4] )
  {
    v7 = (v5[2] >> 8) & 0xF;
    if ( v7 == 1 )
    {
      *(_DWORD *)(v6 + 396) = 0;
    }
    else
    {
      *(_DWORD *)(v6 + 392) = v7;
      *(_DWORD *)(v6 + 396) = v5[8];
    }
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}
