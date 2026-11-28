/*
 * XREFs of Controller_GetInfo @ 0x1C000FF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Controller_GetInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax

  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C001E0C8)
                 + 24);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  v4 = *(_DWORD *)(v3 + 120);
  *(_DWORD *)a2 = v4;
  if ( *(_DWORD *)(v3 + 120) == 1 )
  {
    *(_OWORD *)(a2 + 4) = *(_OWORD *)(v3 + 124);
    *(_QWORD *)(a2 + 20) = *(_QWORD *)(v3 + 140);
  }
  else if ( *(_DWORD *)(v3 + 120) == 2 )
  {
    *(_QWORD *)(a2 + 4) = *(_QWORD *)(v3 + 148);
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(v3 + 156);
    *(_WORD *)(a2 + 16) = *(_WORD *)(v3 + 160);
    LOBYTE(v4) = *(_BYTE *)(v3 + 162);
    *(_BYTE *)(a2 + 18) = v4;
  }
  return v4;
}
