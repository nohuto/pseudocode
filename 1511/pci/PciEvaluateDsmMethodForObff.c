/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C0038910
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C0038A04 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004E90 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C00062C8 (WPP_RECORDER_SF_DDd.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciIsDsmFunctionSupported @ 0x1C0035470 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004DCB4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004DD50 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1, _OWORD *a2)
{
  void *v4; // rdi
  int v5; // edx
  int IsDsmFunctionSupported; // ebx
  _QWORD *DeviceExtension; // rcx
  PVOID PoolWithTag; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12[8]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v13[52]; // [rsp+48h] [rbp-11h] BYREF

  v12[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4u, 2, v12);
  if ( IsDsmFunctionSupported < 0 )
    goto LABEL_2;
  if ( !v12[0] )
  {
    IsDsmFunctionSupported = -1073741637;
    goto LABEL_3;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  PciPrepareInputParametersForDsmMethod(PoolWithTag, v10, 4LL);
  memset(v13, 0, sizeof(v13));
  IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v4, v11, v13, 52);
  if ( IsDsmFunctionSupported < 0 )
  {
LABEL_2:
    if ( IsDsmFunctionSupported != -1073741808 )
    {
LABEL_3:
      DeviceExtension = a1->DeviceExtension;
      if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_d(
          DeviceExtension[90],
          v5,
          4,
          16,
          (__int64)&WPP_4cf473bc300a4845662c16e43f810e79_Traceguids,
          IsDsmFunctionSupported);
      }
      else
      {
        WPP_RECORDER_SF_DDd(
          *(_QWORD *)(DeviceExtension[10] + 720LL),
          3u,
          4u,
          0x11u,
          (__int64)&WPP_4cf473bc300a4845662c16e43f810e79_Traceguids,
          *((_DWORD *)DeviceExtension + 7) & 0x1F,
          (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
          IsDsmFunctionSupported);
      }
    }
  }
  else
  {
    if ( *(_WORD *)&v13[12] )
    {
      IsDsmFunctionSupported = -1073741585;
      goto LABEL_3;
    }
    if ( !v13[16] )
    {
      IsDsmFunctionSupported = -1073741584;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v13[20] != 2 )
    {
      IsDsmFunctionSupported = -1073741583;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v13[22] < 0x18u )
    {
      IsDsmFunctionSupported = -1073741582;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v13[26] )
    {
      IsDsmFunctionSupported = -1073741581;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v13[32] != 1 )
    {
      IsDsmFunctionSupported = -1073741580;
      goto LABEL_3;
    }
    if ( *(_WORD *)&v13[34] < 0x10u )
    {
      IsDsmFunctionSupported = -1073741579;
      goto LABEL_3;
    }
    IsDsmFunctionSupported = 0;
    *a2 = *(_OWORD *)&v13[32];
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  return (unsigned int)IsDsmFunctionSupported;
}
