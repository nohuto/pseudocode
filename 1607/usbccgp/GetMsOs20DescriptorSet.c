/*
 * XREFs of GetMsOs20DescriptorSet @ 0x1C0023D6C
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00055F0 (WPP_RECORDER_SF_dd.c)
 *     __security_check_cookie @ 0x1C00086B0 (__security_check_cookie.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000F078 (WPP_RECORDER_SF_D_ea_1C000F078.c)
 *     EvaluateCurrentState @ 0x1C000F48C (EvaluateCurrentState.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00230C0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  _SECTION_OBJECT_POINTERS *v2; // rsi
  int MsOsFeatureDescriptor; // eax
  int v4; // edx
  int v5; // ebx
  _SECTION_OBJECT_POINTERS *PoolWithTag; // rax
  int v7; // edx
  int v8; // eax
  int v9; // edx
  __int64 v11; // [rsp+28h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-38h]
  PURB Urb; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  _SECTION_OBJECT_POINTERS v15; // [rsp+48h] [rbp-18h] BYREF

  v15.DataSectionObject = 0LL;
  LOWORD(v15.SharedCacheMap) = 0;
  v14 = 0;
  v2 = 0LL;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, &v15, 0xAu, (_FILE_OBJECT *)&v14);
  v5 = MsOsFeatureDescriptor;
  if ( MsOsFeatureDescriptor < 0 )
  {
    LODWORD(v11) = MsOsFeatureDescriptor;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v4, 1, 26, (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids, v11);
    goto LABEL_22;
  }
  if ( v14 != 10 || LODWORD(v15.DataSectionObject) != 10 )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v4, 1, 27, (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids);
    v5 = -1073741668;
    goto LABEL_22;
  }
  if ( !EvaluateCurrentState() || LOWORD(v15.SharedCacheMap) >= 0xAu )
  {
    PoolWithTag = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                                (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                                LOWORD(v15.SharedCacheMap),
                                                0x43627355u);
    v2 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v7, 8, 29, (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids);
      goto LABEL_15;
    }
    memset(PoolWithTag, 0, LOWORD(v15.SharedCacheMap));
    memset(v2, 0, LOWORD(v15.SharedCacheMap));
    v8 = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, v2, LOWORD(v15.SharedCacheMap), (_FILE_OBJECT *)&v14);
    v5 = v8;
    if ( v8 >= 0 )
    {
      if ( v14 != LOWORD(v15.SharedCacheMap) )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v9, 1, 31, (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids);
        v5 = -1073741668;
LABEL_13:
        if ( v2 )
          ExFreePoolWithTag(v2, 0x43627355u);
        goto LABEL_15;
      }
    }
    else
    {
      LODWORD(v12) = v8;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x1Eu,
        (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
        v12);
    }
LABEL_22:
    if ( v5 >= 0 )
    {
      if ( EvaluateCurrentState() )
        *(_DWORD *)(a1 + 1136) = v14;
      *(_QWORD *)(a1 + 1128) = v2;
      return (unsigned int)v5;
    }
    goto LABEL_13;
  }
  LODWORD(Urb) = 10;
  LODWORD(v11) = LOWORD(v15.SharedCacheMap);
  WPP_RECORDER_SF_dd(
    *(_QWORD *)(a1 + 1376),
    4u,
    1u,
    0x1Cu,
    (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
    v11,
    Urb);
  v5 = -1073741668;
LABEL_15:
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( EvaluateCurrentState() )
    *(_DWORD *)(a1 + 1136) = 0;
  if ( v5 == -1073741637 )
    return 0;
  return (unsigned int)v5;
}
