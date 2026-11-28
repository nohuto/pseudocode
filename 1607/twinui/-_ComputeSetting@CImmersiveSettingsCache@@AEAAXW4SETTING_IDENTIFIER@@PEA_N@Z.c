/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180139A94
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x180139BF0 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18026DDA4 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18013993C (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1801399C0 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(__int64 a1, int a2, bool *a3)
{
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  char *v11; // r8
  int v12; // edx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  unsigned int *v17; // r8
  char v18; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 176, (__int64)&v18);
  v7 = 7;
  if ( a2 > 7 )
  {
    v12 = 8;
    v13 = a2 - 8;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              goto LABEL_18;
            v17 = (unsigned int *)(a1 + 208);
            v12 = 12;
          }
          else
          {
            v17 = (unsigned int *)(a1 + 204);
            v12 = 11;
          }
        }
        else
        {
          v17 = (unsigned int *)(a1 + 200);
          v12 = 10;
        }
      }
      else
      {
        v17 = (unsigned int *)(a1 + 196);
        v12 = 9;
      }
    }
    else
    {
      v17 = (unsigned int *)(a1 + 192);
    }
    CImmersiveSettingsCache::_LoadSetting(v6, v12, v17, a3);
    goto LABEL_18;
  }
  if ( a2 == 7 )
  {
    v11 = (char *)(a1 + 189);
    goto LABEL_17;
  }
  if ( !a2 )
  {
    v11 = (char *)(a1 + 184);
    v7 = 0;
    goto LABEL_17;
  }
  v7 = 3;
  v8 = a2 - 3;
  if ( !v8 )
  {
    v11 = (char *)(a1 + 186);
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = (char *)(a1 + 185);
    v7 = 4;
    goto LABEL_17;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = (char *)(a1 + 187);
    v7 = 5;
LABEL_17:
    CImmersiveSettingsCache::_LoadSetting(v6, v7, v11, a3);
    goto LABEL_18;
  }
  if ( v10 == 1 )
  {
    v11 = (char *)(a1 + 188);
    v7 = 6;
    goto LABEL_17;
  }
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v18);
}
