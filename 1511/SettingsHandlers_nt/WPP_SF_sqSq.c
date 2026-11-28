/*
 * XREFs of WPP_SF_sqSq @ 0x18009E90C
 * Callers:
 *     ?GetProperty@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180090E20 (-GetProperty@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 *     ?GetProperty@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180091150 (-GetProperty@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetProperty@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180091830 (-GetProperty@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetProperty@WiFiPaidDescription@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180091C70 (-GetProperty@WiFiPaidDescription@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetProperty@WiFiSenseDescription@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180091F10 (-GetProperty@WiFiSenseDescription@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?SetProperty@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800968A0 (-SetProperty@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180096AE0 (-SetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800996C0 (-_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQue.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSq(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r8
  __int64 v6; // r10
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  __int64 v9; // r8
  const char *v10; // rax
  __int64 v12; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v14; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, const wchar_t *);
  v4 = -1LL;
  if ( v14 )
  {
    if ( *v14 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v14[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( v14 )
  {
    v8 = L"<NULL>";
    if ( *v14 )
      v8 = v14;
  }
  else
  {
    v8 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v9 = v4 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = "NULL";
  if ( a4 )
    v10 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           a2,
           v10,
           v9,
           va,
           8LL,
           v8,
           v6,
           va1,
           8LL,
           0LL);
}
