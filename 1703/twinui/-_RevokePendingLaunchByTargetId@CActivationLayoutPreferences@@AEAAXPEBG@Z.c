/*
 * XREFs of ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x18008D090
 * Callers:
 *     ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x18008D3E0 (-RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z.c)
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x180184BA0 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1801B68A0 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801B69E0 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1801B6AC4 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __fastcall CActivationLayoutPreferences::_RevokePendingLaunchByTargetId(
        CActivationLayoutPreferences *this,
        const wchar_t *pszTargetId)
{
  unsigned __int64 v2; // rbx
  CCoSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH> > > *p_rgPending; // r14
  unsigned __int64 v5; // rsi
  int v6; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszAppId; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  v9 = pszTargetId;
  p_rgPending = &this->_rgPending;
  v8.ptr_ = 0LL;
  v10 = 1;
  v5 = 0LL;
  if ( this->_rgPending._celem )
  {
    while ( 1 )
    {
      p_spszAppId = &p_rgPending->_parray[v5]._obj->target.spszAppId;
      if ( p_rgPending->_parray[v5]._obj != (PENDING_APP_LAUNCH *)-40LL
        && pszTargetId
        && p_spszAppId->_pszStringData
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             p_spszAppId,
             pszTargetId,
             0xFFFFFFFFFFFFFFFFuLL) == 2 )
      {
        break;
      }
      if ( ++v5 >= p_rgPending->_celem )
        goto LABEL_2;
    }
    v6 = 0;
    v2 = v5;
  }
  else
  {
LABEL_2:
    v6 = -2147319765;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  if ( v6 >= 0 )
    CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
      p_rgPending,
      v2);
}
