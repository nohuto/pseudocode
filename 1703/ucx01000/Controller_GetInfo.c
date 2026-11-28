/*
 * XREFs of Controller_GetInfo @ 0x1C0010B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

char __fastcall Controller_GetInfo(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbx
  int v4; // eax

  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00200C8)
                 + 24);
  memset(a2, 0, 0x20uLL);
  v4 = *(_DWORD *)(v3 + 120);
  *a2 = v4;
  switch ( *(_DWORD *)(v3 + 120) )
  {
    case 1:
      *(_OWORD *)(a2 + 2) = *(_OWORD *)(v3 + 124);
      *((_QWORD *)a2 + 3) = *(_QWORD *)(v3 + 140);
      break;
    case 2:
      *((_QWORD *)a2 + 1) = *(_QWORD *)(v3 + 148);
      a2[4] = *(_DWORD *)(v3 + 156);
      *((_WORD *)a2 + 10) = *(_WORD *)(v3 + 160);
      LOBYTE(v4) = *(_BYTE *)(v3 + 162);
      *((_BYTE *)a2 + 22) = v4;
      break;
    case 3:
      *((_QWORD *)a2 + 1) = v3 + 1128;
      *((_QWORD *)a2 + 2) = v3 + 1144;
      LOBYTE(v4) = v3 - 120;
      *((_QWORD *)a2 + 3) = v3 + 1160;
      break;
  }
  return v4;
}
