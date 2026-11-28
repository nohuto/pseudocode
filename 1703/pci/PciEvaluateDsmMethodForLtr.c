/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C00427AC
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C004270C (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038B80 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C005220C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00522C0 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, unsigned int *a2)
{
  int IsDsmFunctionSupported; // ebx
  PVOID PoolWithTag; // rax
  __int64 v7; // rdx
  void *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rax
  _WORD *v11; // rcx
  _QWORD *DeviceExtension; // rcx
  char v13[8]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v14[12]; // [rsp+48h] [rbp-38h] BYREF

  *a2 = 0;
  v13[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 6u, 2, v13);
  if ( IsDsmFunctionSupported < 0 )
    return (unsigned int)IsDsmFunctionSupported;
  if ( !v13[0] )
    return (unsigned int)-1073741637;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    PciPrepareInputParametersForDsmMethod(PoolWithTag, v7, 6LL);
    memset(v14, 0, 0x2CuLL);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v8, v9, v14, 44);
    if ( IsDsmFunctionSupported >= 0 )
    {
      v10 = 0LL;
      v11 = &v14[3];
      while ( !*v11 )
      {
        v10 = (unsigned int)(v10 + 1);
        v11 += 4;
        if ( (unsigned int)v10 >= 4 )
        {
          *a2 = *a2 & 0xE000E000 | v14[6] & 0x3FF | ((v14[4] & 7 | ((v14[10] & 0x3FF | ((v14[8] & 7) << 10)) << 6)) << 10);
          goto LABEL_16;
        }
      }
      DeviceExtension = a1->DeviceExtension;
      if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
        WPP_RECORDER_SF_D(
          DeviceExtension[91],
          3u,
          4u,
          0xEu,
          (__int64)&WPP_43c8805007583dda1a2e94fda10da8bb_Traceguids,
          LOWORD(v14[2 * v10 + 3]));
      else
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(DeviceExtension[10] + 728LL),
          3u,
          4u,
          0xFu,
          (__int64)&WPP_43c8805007583dda1a2e94fda10da8bb_Traceguids,
          *((_DWORD *)DeviceExtension + 7) & 0x1F,
          (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
          LOWORD(v14[2 * v10 + 3]));
    }
LABEL_16:
    ExFreePoolWithTag(v8, 0x42696350u);
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}
