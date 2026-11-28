/*
 * XREFs of ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1800218A0
 * Callers:
 *     ?GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C17E0 (-GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1B10 (-GetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C7680 (-SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D03C0 (-GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B09C0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B11A0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?GetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B9D80 (-GetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BA420 (-SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801F53E4 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x18001E7D8 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180024E90 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800253EC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180025550 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18002869C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  char v7; // r14
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  char v12; // [rsp+28h] [rbp-40h]
  __m128i v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v6 = 0LL;
  v7 = 0;
  v11 = 0LL;
  v12 = 0;
  XWinRT::SerializingLockPolicy::Read(&v14, a1 + 104, &v15);
  v8 = v15;
  if ( v15 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 72) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a3);
      v13 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16 * v4);
      v9 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11, &v13);
      v7 = v12;
      v8 = v9;
      v6 = v11;
    }
  }
  if ( v14 )
  {
    if ( *(_DWORD *)v14 == 1 )
      --*(_DWORD *)(v14 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v14 + 8));
  }
  if ( v8 >= 0 )
  {
    *a3 = 0LL;
    v8 = 0;
    if ( v7 )
    {
      v8 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v6, a3);
      if ( v8 >= 0 )
        XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v6);
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v8;
}
