/*
 * XREFs of GetMsExtendedConfigDescriptor @ 0x1C001E334
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0008490 (__security_check_cookie.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAB0 (WPP_RECORDER_SF_D_ea_1C000DAB0.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0010338 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C001DAE0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsExtendedConfigDescriptor(__int64 *a1)
{
  _SECTION_OBJECT_POINTERS *v2; // rsi
  int MsOsFeatureDescriptor; // eax
  int DataSectionObject; // edx
  int v5; // ebx
  _SECTION_OBJECT_POINTERS *PoolWithTag; // rax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-38h]
  unsigned int Urb; // [rsp+40h] [rbp-20h] BYREF
  _SECTION_OBJECT_POINTERS NumberOfBytes; // [rsp+48h] [rbp-18h] BYREF

  if ( !a1[141] )
  {
    NumberOfBytes.DataSectionObject = 0LL;
    NumberOfBytes.SharedCacheMap = 0LL;
    v2 = 0LL;
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((__int64)a1, 0, 0, 4u, &NumberOfBytes, 0x10u, (_FILE_OBJECT *)&Urb);
    v5 = MsOsFeatureDescriptor;
    if ( MsOsFeatureDescriptor >= 0 )
    {
      if ( Urb == 16
        && HIDWORD(NumberOfBytes.DataSectionObject) == 262400
        && LOBYTE(NumberOfBytes.SharedCacheMap)
        && (DataSectionObject = (int)NumberOfBytes.DataSectionObject,
            LODWORD(NumberOfBytes.DataSectionObject) == 24LL * LOBYTE(NumberOfBytes.SharedCacheMap) + 16) )
      {
        PoolWithTag = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                                    SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                                    LODWORD(NumberOfBytes.DataSectionObject),
                                                    0x43627355u);
        v2 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v5 = -1073741670;
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_(a1[171], v8, 8, 22, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
LABEL_7:
          a1[140] = 0LL;
          if ( v5 == -1073741637 )
            return 0;
          return (unsigned int)v5;
        }
        memset(PoolWithTag, 0, LODWORD(NumberOfBytes.DataSectionObject));
        memset(v2, 0, LODWORD(NumberOfBytes.DataSectionObject));
        v9 = GetMsOsFeatureDescriptor(
               (__int64)a1,
               0,
               0,
               4u,
               v2,
               (unsigned int)NumberOfBytes.DataSectionObject,
               (_FILE_OBJECT *)&Urb);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v11 = Urb;
          if ( Urb != LODWORD(NumberOfBytes.DataSectionObject) || RtlCompareMemory(&NumberOfBytes, v2, 0x10uLL) != 16 )
          {
            LOBYTE(v10) = 2;
            WPP_RECORDER_SF_(a1[171], v10, 8, 24, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
            v5 = -1073741811;
LABEL_5:
            if ( v2 )
              ExFreePoolWithTag(v2, 0x43627355u);
            goto LABEL_7;
          }
          v5 = USBD_ValidateExtendedConfigurationDescriptor(
                 (unsigned int *)v2,
                 v11,
                 a1[7],
                 *(unsigned __int16 *)(a1[7] + 2));
          if ( v5 >= 0 )
          {
LABEL_11:
            a1[140] = (__int64)v2;
            return (unsigned int)v5;
          }
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_(a1[171], v12, 8, 25, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
        }
        else
        {
          LODWORD(v14) = v9;
          WPP_RECORDER_SF_D(a1[171], 2u, 8u, 0x17u, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids, v14);
        }
      }
      else
      {
        LOBYTE(DataSectionObject) = 2;
        WPP_RECORDER_SF_(a1[171], DataSectionObject, 8, 21, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
        v5 = -1073741811;
      }
    }
    else
    {
      LODWORD(v13) = MsOsFeatureDescriptor;
      LOBYTE(DataSectionObject) = 4;
      WPP_RECORDER_SF_d(
        a1[171],
        DataSectionObject,
        1,
        20,
        (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
        v13);
    }
    if ( v5 < 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
  return 0LL;
}
