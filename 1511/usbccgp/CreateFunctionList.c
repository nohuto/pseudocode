/*
 * XREFs of CreateFunctionList @ 0x1C001D3FC
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006470 (ParseUSBInterfaceAssociationDescriptors.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x1C001D4E0 (LegacyGroupInterfaces.c)
 */

__int64 __fastcall CreateFunctionList(__int64 a1)
{
  int v2; // edx
  int v3; // r14d
  int v4; // esi
  __int64 v5; // rdi
  int v6; // r9d
  int v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF

  v9 = 0LL;
  v8 = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v3 = InvokeDeviceClassCallback(a1, &v9, &v8);
  if ( v3 < 0 )
    goto LABEL_16;
  v4 = v8;
  if ( v8 )
  {
    v5 = v9;
    if ( v9 )
    {
      v6 = 64;
      goto LABEL_9;
    }
  }
  v3 = ParseUSBInterfaceAssociationDescriptors(a1, &v9, &v8);
  if ( v3 < 0 )
    goto LABEL_16;
  v4 = v8;
  if ( v8 )
  {
    v5 = v9;
    if ( v9 )
    {
      v6 = 65;
      goto LABEL_9;
    }
  }
  v3 = LegacyGroupInterfaces(a1);
  if ( v3 < 0 )
  {
LABEL_16:
    *(_QWORD *)(a1 + 1136) = 0LL;
    *(_DWORD *)(a1 + 116) = 0;
    return (unsigned int)v3;
  }
  v4 = v8;
  v5 = v9;
  if ( !v8 || !v9 )
    goto LABEL_10;
  v6 = 66;
LABEL_9:
  LOBYTE(v2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 1, v6, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
LABEL_10:
  *(_QWORD *)(a1 + 1136) = v5;
  *(_DWORD *)(a1 + 116) = v4;
  return (unsigned int)v3;
}
