/*
 * XREFs of USBC_RegisterWmi @ 0x1C001C2D0
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C0008900 (memset.c)
 */

void __fastcall USBC_RegisterWmi(__int64 a1)
{
  __int64 v2; // rbx
  NTSTATUS v3; // eax
  int v4; // edx
  NTSTATUS v5; // [rsp+28h] [rbp-10h]

  if ( !*(_BYTE *)(a1 + 1152) && LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) )
  {
    v2 = a1 + 1160;
    memset((void *)(a1 + 1160), 0, 0x40uLL);
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_QWORD *)(v2 + 40) = 0LL;
    *(_QWORD *)(v2 + 48) = 0LL;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_QWORD *)(v2 + 8) = &guidList;
    *(_QWORD *)(v2 + 16) = USBC_QueryWmiRegInfo;
    *(_QWORD *)(v2 + 24) = USBC_QueryWmiDataBlock;
    *(_DWORD *)v2 = 1;
    v3 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 1u);
    if ( v3 < 0 )
    {
      v5 = v3;
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v4,
        8,
        10,
        (__int64)&WPP_94bf205574795c1a5a403e2012a51e11_Traceguids,
        v5);
    }
    else
    {
      *(_BYTE *)(a1 + 1152) = 1;
    }
  }
}
