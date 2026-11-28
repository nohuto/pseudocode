/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C00055F0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006360 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetNextMsOs20Descriptor @ 0x1C00100B4 (GetNextMsOs20Descriptor.c)
 *     SendSelectInterfaceUrb @ 0x1C00109D8 (SendSelectInterfaceUrb.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x1C0023CD8 (GetConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002905C (GetFunctionMsOs20FunctionSubset.c)
 *     BuildInterfaceList @ 0x1C002A5BC (BuildInterfaceList.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002B990 (GroupSubordinateInterfacesByUFD.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // r8
  int v11; // eax
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v10 = a3 - 1;
  v11 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v9 + (v10 >> 5) + 1);
  if ( _bittest(&v11, v10 & 0x1F) )
  {
    v13 = (char *)WPP_GLOBAL_Control + 80 * v9;
    if ( (unsigned __int8)v13[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
        *((_QWORD *)v13 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        4LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
