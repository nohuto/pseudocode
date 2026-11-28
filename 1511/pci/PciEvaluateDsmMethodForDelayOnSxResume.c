/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0039B74
 * Callers:
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000569C (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0035470 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004DCB4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004DD50 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, bool *a2)
{
  _QWORD *DeviceExtension; // rax
  int IsDsmFunctionSupported; // esi
  PVOID PoolWithTag; // rax
  __int64 v8; // rdx
  void *v9; // rbp
  __int64 v10; // r8
  int v11; // edx
  char v12[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension || *(_DWORD *)DeviceExtension != 1114202960 || DeviceExtension[12] )
    return 3221225485LL;
  v12[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8u, 3, v12);
  if ( IsDsmFunctionSupported < 0 || !v12[0] )
    return (unsigned int)IsDsmFunctionSupported;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    PciPrepareInputParametersForDsmMethod(PoolWithTag, v8, 8LL);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, v10, &v13, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD2(v14) )
      {
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 90),
          v11,
          4,
          18,
          (__int64)&WPP_4cf473bc300a4845662c16e43f810e79_Traceguids);
      }
      else if ( v15 )
      {
        *a2 = v15 != 1;
      }
      else
      {
        *a2 = 1;
      }
    }
    ExFreePoolWithTag(v9, 0x42696350u);
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}
