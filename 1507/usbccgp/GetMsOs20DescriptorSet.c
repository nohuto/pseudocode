/*
 * XREFs of GetMsOs20DescriptorSet @ 0x1C001E710
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C00085D0 (__security_check_cookie.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAE0 (WPP_RECORDER_SF_D_ea_1C000DAE0.c)
 *     GetMsOsFeatureDescriptor @ 0x1C001DBF0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  _SECTION_OBJECT_POINTERS *v2; // rsi
  int MsOsFeatureDescriptor; // eax
  int v4; // edx
  int v5; // ebx
  _SECTION_OBJECT_POINTERS *PoolWithTag; // rax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 v11; // [rsp+28h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-38h]
  int Urb; // [rsp+40h] [rbp-20h] BYREF
  _SECTION_OBJECT_POINTERS v14; // [rsp+48h] [rbp-18h] BYREF

  v14.DataSectionObject = 0LL;
  LOWORD(v14.SharedCacheMap) = 0;
  v2 = 0LL;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, &v14, 0xAu, (_FILE_OBJECT *)&Urb);
  v5 = MsOsFeatureDescriptor;
  if ( MsOsFeatureDescriptor < 0 )
  {
    LODWORD(v11) = MsOsFeatureDescriptor;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v4, 1, 26, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids, v11);
    goto LABEL_3;
  }
  if ( Urb != 10 || LODWORD(v14.DataSectionObject) != 10 )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 1, 27, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    v5 = -1073741668;
    goto LABEL_3;
  }
  PoolWithTag = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                              SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                              LOWORD(v14.SharedCacheMap),
                                              0x43627355u);
  v2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, LOWORD(v14.SharedCacheMap));
    memset(v2, 0, LOWORD(v14.SharedCacheMap));
    v9 = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, v2, LOWORD(v14.SharedCacheMap), (_FILE_OBJECT *)&Urb);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( Urb != LOWORD(v14.SharedCacheMap) )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v10, 1, 30, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
        v5 = -1073741668;
LABEL_4:
        if ( v2 )
          ExFreePoolWithTag(v2, 0x43627355u);
        goto LABEL_6;
      }
    }
    else
    {
      LODWORD(v12) = v9;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x1Du,
        (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
        v12);
    }
LABEL_3:
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a1 + 1128) = v2;
      return (unsigned int)v5;
    }
    goto LABEL_4;
  }
  v5 = -1073741670;
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 8, 28, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
LABEL_6:
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( v5 == -1073741637 )
    return 0;
  return (unsigned int)v5;
}
