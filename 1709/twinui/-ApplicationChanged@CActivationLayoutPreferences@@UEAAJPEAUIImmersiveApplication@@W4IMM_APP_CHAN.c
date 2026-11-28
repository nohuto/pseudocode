/*
 * XREFs of ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180024D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x180024CF4 (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x180194C68 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::ApplicationChanged(
        CActivationLayoutPreferences *this,
        ICallingProcessInfo *pChangedApplication,
        IMM_APP_CHANGED changes,
        HWND__ *__formal)
{
  int v6; // r8d
  int v7; // r8d
  unsigned int *p_dwGITCookie; // rbx
  IImmersiveApplication_vtbl *v10; // rax
  const wchar_t *v11; // r15
  CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH> > > *p_spunkDirectSite; // r14
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  char v15; // si
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszAppId; // rcx
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = changes - 2;
  if ( v6 && (v7 = v6 - 2) != 0 )
  {
    if ( v7 != 1 )
      return 0LL;
    p_dwGITCookie = &this->_dwGITCookie;
    AcquireSRWLockExclusive((PSRWLOCK)&this->_dwGITCookie);
    CActivationLayoutPreferences::_RevokePendingLaunchBySource(
      (CActivationLayoutPreferences *)((char *)this - 160),
      pChangedApplication);
  }
  else
  {
    p_dwGITCookie = &this->_dwGITCookie;
    AcquireSRWLockExclusive((PSRWLOCK)&this->_dwGITCookie);
    v10 = (IImmersiveApplication_vtbl *)pChangedApplication->__vftable;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( v10->GetApplicationId((IImmersiveApplication *)pChangedApplication, (wchar_t **)pv) >= 0 )
    {
      v11 = (const wchar_t *)pv[0];
      p_spunkDirectSite = (CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH> >,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH> > > *)&this->_spunkDirectSite;
      v13 = 0LL;
      v14 = 0LL;
      if ( p_spunkDirectSite->_celem )
      {
        v15 = 1;
        while ( 1 )
        {
          p_spszAppId = &p_spunkDirectSite->_parray[v13]._obj->target.spszAppId;
          if ( p_spunkDirectSite->_parray[v13]._obj != (PENDING_APP_LAUNCH *)-40LL
            && v11
            && p_spszAppId->_pszStringData
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 p_spszAppId,
                 v11,
                 0xFFFFFFFFFFFFFFFFuLL) == 2 )
          {
            break;
          }
          if ( ++v13 >= p_spunkDirectSite->_celem )
            goto LABEL_7;
        }
        v14 = v13;
      }
      else
      {
LABEL_7:
        v15 = 0;
      }
      if ( v15 )
        CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
          p_spunkDirectSite,
          v14);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  if ( p_dwGITCookie )
    ReleaseSRWLockExclusive((PSRWLOCK)p_dwGITCookie);
  return 0LL;
}
