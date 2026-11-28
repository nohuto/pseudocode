/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180096FA0
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800972EC (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x1801849B0 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180096F24 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180097208 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(CImmersiveSettingsCache *this, int id, bool *pfChanged)
{
  CImmersiveSettingsCache *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // r14d
  unsigned int v9; // ecx
  __int64 v10; // rbp
  const DWORDSetting *v11; // rax
  const WCHAR *pszValue; // r15
  const WCHAR *pszKey; // r12
  unsigned int defaultValue; // ebx
  LSTATUS ValueW; // eax
  bool v16; // sf
  int v17; // eax
  SETTING_IDENTIFIER v18; // edx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  bool *p_fVirtualDesktopAltTabFilter; // r8
  SETTING_IDENTIFIER v23; // edx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  unsigned int *p_dwPTPFourFingerSlide; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v31; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+98h] [rbp+20h] BYREF

  *pfChanged = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  v7 = (unsigned int)(id - 13);
  if ( (unsigned int)v7 > 0x13 )
  {
    v18 = SI_VIRTUALDESKTOP_ALTTAB_FILTER;
    if ( id > 7 )
    {
      v23 = SI_SHELL_MODE_PREFERENCE;
      v24 = id - 8;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 != 1 )
                goto LABEL_15;
              p_dwPTPFourFingerSlide = &this->_dwPTPFourFingerSlide;
              v23 = SI_PRECISIONTOUCHPAD_FOURFINGERSLIDE;
            }
            else
            {
              p_dwPTPFourFingerSlide = &this->_dwPTPThreeFingerSlide;
              v23 = SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE;
            }
          }
          else
          {
            p_dwPTPFourFingerSlide = &this->_dwPTPFourFingerTap;
            v23 = SI_PRECISIONTOUCHPAD_FOURFINGERTAP;
          }
        }
        else
        {
          p_dwPTPFourFingerSlide = &this->_dwPTPThreeFingerTap;
          v23 = SI_PRECISIONTOUCHPAD_THREEFINGERTAP;
        }
      }
      else
      {
        p_dwPTPFourFingerSlide = &this->_dwShellModePreference;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v23, p_dwPTPFourFingerSlide, pfChanged);
    }
    else
    {
      if ( id == 7 )
      {
        p_fVirtualDesktopAltTabFilter = &this->_fVirtualDesktopAltTabFilter;
      }
      else if ( id )
      {
        v18 = SI_SNAPASSIST_ENABLE;
        v19 = id - 3;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              if ( v21 != 1 )
                goto LABEL_15;
              p_fVirtualDesktopAltTabFilter = &this->_fVirtualDesktopTaskbarFilter;
              v18 = SI_VIRTUALDESKTOP_TASKBAR_FILTER;
            }
            else
            {
              p_fVirtualDesktopAltTabFilter = &this->_fJointResize;
              v18 = SI_JOINTRESIZE_ENABLE;
            }
          }
          else
          {
            p_fVirtualDesktopAltTabFilter = &this->_fSnapFill;
            v18 = SI_SNAPFILL_ENABLE;
          }
        }
        else
        {
          p_fVirtualDesktopAltTabFilter = &this->_fSnapAssist;
        }
      }
      else
      {
        p_fVirtualDesktopAltTabFilter = &this->_fStoreAppsOnTaskbar;
        v18 = SI_STORE_APPS_ON_TASKBAR;
      }
      CImmersiveSettingsCache::_LoadSetting(v6, v18, p_fVirtualDesktopAltTabFilter, pfChanged);
    }
  }
  else
  {
    v8 = this->_rgdwPTPAdvancedGestureCustomization[v7];
    v9 = v8;
    v10 = (unsigned int)v7;
    v11 = rgDWORDSettings;
    while ( v11->id != id )
    {
      if ( ++v11 == (const DWORDSetting *)&unk_18050AA28 )
        goto LABEL_14;
    }
    if ( v11->fnCustomHandler )
    {
      v9 = v11->fnCustomHandler(v11);
    }
    else
    {
      pszValue = v11->pszValue;
      pszKey = v11->pszKey;
      defaultValue = v11->defaultValue;
      pvData = 0;
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_CURRENT_USER, pszKey, pszValue, 0x10u, 0LL, &pvData, &pcbData);
      v16 = ValueW < 0;
      if ( ValueW > 0 )
        v16 = 1;
      if ( v16 )
      {
        v31 = 4;
        v17 = RegGetValueW(HKEY_LOCAL_MACHINE, pszKey, pszValue, 0x10u, 0LL, &pvData, &v31);
        if ( v17 > 0 )
          v17 = (unsigned __int16)v17 | 0x80070000;
        v9 = pvData;
        if ( v17 < 0 )
          v9 = defaultValue;
      }
      else
      {
        v9 = pvData;
      }
    }
LABEL_14:
    this->_rgdwPTPAdvancedGestureCustomization[v10] = v9;
    *pfChanged = v8 != v9;
  }
LABEL_15:
  if ( lock.sync_ )
    ReleaseSRWLockExclusive(lock.sync_);
}
