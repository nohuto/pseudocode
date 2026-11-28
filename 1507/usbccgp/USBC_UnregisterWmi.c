/*
 * XREFs of USBC_UnregisterWmi @ 0x1C0024D7C
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C000E3F4 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 */

void __fastcall USBC_UnregisterWmi(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  NTSTATUS v4; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)(a1 + 1152) )
  {
    v2 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 2u);
    if ( v2 < 0 )
    {
      v4 = v2;
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v3,
        8,
        11,
        (__int64)&WPP_94bf205574795c1a5a403e2012a51e11_Traceguids,
        v4);
    }
    *(_BYTE *)(a1 + 1152) = 0;
  }
}
