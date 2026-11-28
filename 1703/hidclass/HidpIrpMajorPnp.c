/*
 * XREFs of HidpIrpMajorPnp @ 0x1C00260B0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1, _IRP *a2, int a3, int a4)
{
  _IRP *v4; // rdi
  unsigned int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      69,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
    v6 = HidpPdoPnp(a1, v4);
  else
    v6 = HidpFdoPnp(a1, v4, a3, a4);
  v8 = v6;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      4,
      70,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return v8;
}
