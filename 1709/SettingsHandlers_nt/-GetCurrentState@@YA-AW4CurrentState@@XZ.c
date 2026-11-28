/*
 * XREFs of ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58
 * Callers:
 *     ?ShowPenSection@@YA_NXZ @ 0x18002C59C (-ShowPenSection@@YA_NXZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x18002C7F8 (-UserCanSeeLocation@@YA_NXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x18002C830 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002C950 (-get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002C990 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA10 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA90 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CB30 (-get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CB50 (-get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002CB70 (-get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002CB90 (-get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002CBB0 (-get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BBE80 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801BC960 (-get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801BC980 (-get_IsSetByGroupPolicy@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x18002BCF0 (-FindMyDeviceEnabledWrapper@@YAJPEAH0@Z.c)
 *     ?GetLocationMasterSwitch@@YAJPEAH@Z @ 0x18002BFC0 (-GetLocationMasterSwitch@@YAJPEAH@Z.c)
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x18002C114 (-IsMsaConnected@@YAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LUAIsUserUACAdmin @ 0x180241EFC (LUAIsUserUACAdmin.c)
 */

__int64 GetCurrentState()
{
  unsigned int v0; // ebx
  int v1; // edi
  int v2; // esi
  int MyDeviceEnabledWrapper; // eax
  int v4; // edi
  int v5; // edi
  int v6; // eax
  int v7; // esi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v11; // [rsp+40h] [rbp+20h] BYREF
  int v12; // [rsp+48h] [rbp+28h] BYREF
  int v13; // [rsp+50h] [rbp+30h] BYREF

  v0 = 0;
  v11 = 0;
  v1 = 1;
  if ( (int)IsMsaConnected(&v11) >= 0 )
    v0 = v11 != 0;
  v11 = 0;
  if ( (int)LsaLookupUserAccountType(0LL, &v11) >= 0 )
  {
    if ( ((v11 - 2) & 0xFFFFFFFC) != 0 || v11 == 4 )
      v1 = 0;
    if ( v1 )
      v0 |= 2u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL,
      savedregs);
  }
  v11 = 0;
  if ( (int)LUAIsUserUACAdmin(&v11) >= 0 )
  {
    if ( v11 )
      v0 |= 4u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL,
      savedregs);
  }
  v11 = 0;
  v12 = 0;
  v2 = 0;
  MyDeviceEnabledWrapper = FindMyDeviceEnabledWrapper(&v11, &v12);
  v4 = MyDeviceEnabledWrapper;
  if ( MyDeviceEnabledWrapper >= 0 )
  {
    v2 = v11;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)MyDeviceEnabledWrapper);
  }
  if ( v4 >= 0 && v2 )
    v0 |= 0x20u;
  v13 = 0;
  v12 = 0;
  v5 = 0;
  v11 = 0;
  v6 = FindMyDeviceEnabledWrapper(&v13, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v5 = v12;
    v7 = 0;
    v11 = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v7 >= 0 && v5 )
    v0 |= 0x10u;
  if ( (int)GetLocationMasterSwitch(&v11) >= 0 && v11 )
    v0 |= 8u;
  return v0;
}
