/*
 * XREFs of HidpIrpMajorPnp @ 0x1C0028110
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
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
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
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
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return v8;
}
