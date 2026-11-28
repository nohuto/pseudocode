/*
 * XREFs of ?GetIids@CAppointmentHostedWindowActivationInfo@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802B2CD0
 * Callers:
 *     ?GetIids@CAppointmentHostedWindowActivationInfo@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBAF0 (-GetIids@CAppointmentHostedWindowActivationInfo@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DBB00 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationMod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetIids(
        CAppointmentHostedWindowActivationInfo *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd;
    v6[1] = GUID_00000114_0000_0000_c000_000000000046;
    v6[2] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
    v6[3] = GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7;
    v6[4] = GUID_00000038_0000_0000_c000_000000000046;
    v6[5] = GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7;
    *a2 = 6;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
