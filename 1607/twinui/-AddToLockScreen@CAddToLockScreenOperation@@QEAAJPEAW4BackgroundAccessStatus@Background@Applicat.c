/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180407120
 * Callers:
 *     _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x180408674 (_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_--operator().c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x180407308 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x180407518 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180407768 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x18040799C (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x180407A38 (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x180407AC8 (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180407C40 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x180407E18 (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x180409DE8 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180597364 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  int DisplayName; // edi
  const unsigned __int16 *v5; // rdx
  CAddToLockScreenOperation *v6; // rcx
  CAddToLockScreenOperation *v7; // rcx
  int v8; // eax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+44h] [rbp-14h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-10h] BYREF
  int v13; // [rsp+80h] [rbp+28h] BYREF
  int v14; // [rsp+88h] [rbp+30h] BYREF
  unsigned __int16 *v15; // [rsp+90h] [rbp+38h] BYREF
  int v16; // [rsp+98h] [rbp+40h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v13, &v15, &v10);
  if ( DisplayName >= 0 )
  {
    if ( v13 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddReturnedCachedValue);
      v5 = (const unsigned __int16 *)(unsigned int)v15;
      *((_DWORD *)this + 2) = 2 - ((_DWORD)v15 != 0);
      if ( !(_DWORD)v5 && IsNCBAvailableForApp(*((const unsigned __int16 **)this + 3), v5) )
      {
        DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v6, *((const unsigned __int16 **)this + 3), &v13);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        if ( v13 )
          *((_DWORD *)this + 2) = 1;
      }
    }
    else
    {
      DisplayName = LockScreenConsentAlreadyShown(*((PCWSTR *)this + 3), 0, &v14);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( v14 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddReturnedCachedValue);
        *((_DWORD *)this + 2) = 3;
      }
      else
      {
        DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v14);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(
                        v7,
                        *((unsigned __int16 **)this + 3),
                        (unsigned __int16 **)&pv);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = ShowAddToLockScreenDialog(
                        *((HWND *)this + 2),
                        (const unsigned __int16 *)pv,
                        0LL,
                        v14,
                        0,
                        0,
                        &v16,
                        &v11);
        if ( DisplayName >= 0 )
        {
          if ( v16 )
          {
            DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, v14);
          }
          else
          {
            if ( (int)AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v13, &v15, &v10) >= 0 && v13 )
              CAddToLockScreenOperation::_RemoveFromLockScreen(this);
            *((_DWORD *)this + 2) = v11 == 0 ? 3 : 0;
          }
        }
        CoTaskMemFree(pv);
      }
    }
    if ( DisplayName >= 0 )
    {
      v8 = *((_DWORD *)this + 2);
      if ( v8 )
      {
        *(_DWORD *)a2 = v8;
        return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
      }
    }
  }
  return (unsigned int)DisplayName;
}
