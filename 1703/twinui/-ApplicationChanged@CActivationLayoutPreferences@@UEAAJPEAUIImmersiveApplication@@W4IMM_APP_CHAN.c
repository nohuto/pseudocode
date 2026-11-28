/*
 * XREFs of ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18008D190
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18008D100 (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1801B6AC4 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::ApplicationChanged(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pChangedApplication,
        IMM_APP_CHANGED changes,
        HWND__ *__formal)
{
  int v6; // r8d
  int v7; // r8d
  _RTL_SRWLOCK *p_spunkDirectSite; // rbx
  IImmersiveApplication_vtbl *v10; // rax
  const wchar_t *v11; // r14
  CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH> > > *v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  int v15; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszAppId; // rcx
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = changes - 2;
  if ( v6 && (v7 = v6 - 2) != 0 )
  {
    if ( v7 != 1 )
      return 0LL;
    p_spunkDirectSite = (_RTL_SRWLOCK *)&this->_spunkDirectSite;
    AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
    CActivationLayoutPreferences::_RevokePendingLaunchBySource(
      (CActivationLayoutPreferences *)((char *)this - 120),
      pChangedApplication);
  }
  else
  {
    p_spunkDirectSite = (_RTL_SRWLOCK *)&this->_spunkDirectSite;
    AcquireSRWLockExclusive((PSRWLOCK)&this->_spunkDirectSite);
    v10 = pChangedApplication->__vftable;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( v10->GetApplicationId(pChangedApplication, (wchar_t **)pv) >= 0 )
    {
      v11 = (const wchar_t *)pv[0];
      v12 = (CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH> > > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>;
      v13 = 0LL;
      v14 = 0LL;
      if ( v12->_celem )
      {
        while ( 1 )
        {
          p_spszAppId = &v12->_parray[v13]._obj->target.spszAppId;
          if ( v12->_parray[v13]._obj != (PENDING_APP_LAUNCH *)-40LL
            && v11
            && p_spszAppId->_pszStringData
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 p_spszAppId,
                 v11,
                 0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            break;
          }
          if ( ++v13 >= v12->_celem )
            goto LABEL_7;
        }
        v15 = 0;
        v14 = v13;
      }
      else
      {
LABEL_7:
        v15 = -2147319765;
      }
      if ( v15 >= 0 )
        CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
          v12,
          v14);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  if ( p_spunkDirectSite )
    ReleaseSRWLockExclusive(p_spunkDirectSite);
  return 0LL;
}
