/*
 * XREFs of ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z @ 0x18007A150
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z @ 0x180037394 (-GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076EBC (--$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAp.c)
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z @ 0x180076F64 (-_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187AD4 (-IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z @ 0x1801938C8 (-ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::_AnalyzeShellNotification(
        CApplicationManager *this,
        struct CApplicationManager::HSHELL_DATA *a2)
{
  unsigned __int8 v4; // di
  HWND v5; // rbp
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rbp
  char v9; // r15
  __int64 v10; // rdx
  ShellManagedWindowHelper *v11; // rbp
  HWND v12; // rdx
  HWND v13; // rdx
  unsigned __int64 v14; // rcx
  HWND v15; // rdi
  HWND v17; // rcx
  __int64 v18; // r8
  HWND v19; // rdx
  int v20; // eax
  __int64 RootOwner; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  HWND v24; // rdx
  CApplicationManager *v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-68h] BYREF
  __int64 v28; // [rsp+28h] [rbp-60h] BYREF
  int v29; // [rsp+30h] [rbp-58h]
  __int64 v30; // [rsp+38h] [rbp-50h]
  __int64 v31; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+48h] [rbp-40h]
  int v33; // [rsp+4Ch] [rbp-3Ch]

  v30 = -2LL;
  if ( ((*(_QWORD *)a2 - 18LL) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    return 1;
  v4 = 0;
  v5 = (HWND)*((_QWORD *)a2 + 1);
  if ( (dword_180787AD4 & 1) == 0 )
  {
    dword_180787AD4 |= 1u;
    word_180787AD8 = GetClassInfoW(0LL, L"Ghost", &WndClass);
  }
  v6 = 0;
  if ( (unsigned __int16)GetClassLongW(v5, -32) == word_180787AD8 )
  {
    if ( ((*(_QWORD *)a2 - 17LL) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
    {
      v23 = *((_QWORD *)a2 + 1);
      *((_QWORD *)a2 + 5) = v23;
      *((_QWORD *)a2 + 1) = HungWindowFromGhostWindow(v23);
    }
    else
    {
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  if ( (unsigned int)IsShellFrameWindow(*((_QWORD *)a2 + 1)) )
  {
    v31 = 0x1300000014LL;
    v32 = 23;
    v33 = 32;
    v22 = 0LL;
    while ( *(_QWORD *)a2 != *((_DWORD *)&v31 + v22) )
    {
      if ( (unsigned __int64)++v22 >= 4 )
      {
        *((_QWORD *)a2 + 1) = 0LL;
        break;
      }
    }
  }
  v7 = *((_QWORD *)a2 + 1);
  if ( !v7 || !(unsigned int)GetWindowBand(v7, (char *)a2 + 24) )
    return v4;
  v8 = *((_QWORD *)a2 + 1);
  v9 = 1;
  if ( (unsigned int)GetWindowBand(v8, &v27)
    && ((_DWORD)v27 == 1 || (_DWORD)v27 == 8)
    && ((_DWORD)v27 != 1 || (unsigned int)IsShellManagedWindow(v8, 0LL))
    && !GetPropW(*((HWND *)a2 + 1), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") )
  {
    *((_DWORD *)a2 + 4) = 2;
  }
  else
  {
    v10 = *((unsigned int *)a2 + 6);
    v11 = (ShellManagedWindowHelper *)*((_QWORD *)a2 + 1);
    if ( ((unsigned int)(v10 - 1) <= 1 || (_DWORD)v10 == 16)
      && (!(unsigned int)IsShellManagedWindow(*((_QWORD *)a2 + 1), v10)
       || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(v11, v12))
      || GetPropW(*((HWND *)a2 + 1), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") )
    {
      *((_DWORD *)a2 + 4) = 1;
    }
    else
    {
      v20 = *((_DWORD *)a2 + 6);
      if ( v20 == 13 )
      {
        *((_DWORD *)a2 + 4) = 3;
      }
      else if ( v20 == 17 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v28 = *((_QWORD *)a2 + 1);
        v29 = 2;
        if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                    (__int64)this,
                    (int)&v28,
                    &v27,
                    &v31) >= 0 )
          *((_DWORD *)a2 + 4) = 2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      }
      else
      {
        *((_DWORD *)a2 + 4) = 4;
      }
    }
  }
  v13 = (HWND)*((unsigned int *)a2 + 4);
  if ( (unsigned int)((_DWORD)v13 - 2) <= 1 )
  {
    if ( *((_BYTE *)a2 + 20) )
    {
      if ( *(_QWORD *)a2 == 24LL )
      {
        *((_QWORD *)a2 + 1) = 0LL;
        goto LABEL_31;
      }
      RootOwner = CApplicationManagerUtility::GetRootOwner(*((HWND *)a2 + 1), v13);
      *((_BYTE *)a2 + 20) = 0;
    }
    else
    {
      if ( *(_QWORD *)a2 != 32LL
        || !CApplicationManagerUtility::IsOwnedWindow(*((CApplicationManagerUtility **)a2 + 1), v13) )
      {
        goto LABEL_31;
      }
      RootOwner = CApplicationManagerUtility::GetRootOwner(*((HWND *)a2 + 1), v24);
    }
    *((_QWORD *)a2 + 1) = RootOwner;
LABEL_31:
    v17 = (HWND)*((_QWORD *)a2 + 1);
    if ( !v17 )
      return v4;
    *((_BYTE *)a2 + 21) = 1;
    if ( *((_QWORD *)a2 + 4) )
      return 1;
    if ( *((_DWORD *)a2 + 4) != 2 )
      return 1;
    if ( *(_QWORD *)a2 > 0x1DuLL )
      return 1;
    v18 = 604110848LL;
    if ( !_bittest64(&v18, *(_QWORD *)a2)
      || (int)CallerIdentity::GetImmersiveAppIdFromWindow(v17, (HWND)a2 + 8, (unsigned __int16 **)0x24020000) >= 0 )
    {
      return 1;
    }
    if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a2 + 1), v19) )
    {
      CApplicationManager::_CloakRogueWindow(v26, *((HWND *)a2 + 1));
      return 0;
    }
    return 0;
  }
  v14 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 != 34LL )
  {
    if ( (_DWORD)v13 == 1 )
    {
      if ( v14 > 0x16 || (unsigned int)v14 >= 0x12 && (unsigned int)v14 < 0x14 )
      {
LABEL_21:
        if ( *((_BYTE *)a2 + 20) )
        {
          if ( (GetWindowLongPtrW(*((HWND *)a2 + 1), -20) & 0x40000) == 0 )
            v9 = 0;
          *((_BYTE *)a2 + 21) = v9;
        }
        else
        {
          v15 = (HWND)*((_QWORD *)a2 + 1);
          if ( (GetWindowLongPtrW(v15, -20) & 0x40000) != 0 || (GetWindowLongPtrW(v15, -20) & 0x8000080) == 0 )
            v6 = 1;
          *((_BYTE *)a2 + 21) = v6;
        }
        return 1;
      }
      if ( (_DWORD)v14 != 17 && (_DWORD)v14 != 20 )
      {
        if ( (_DWORD)v14 == 21 )
        {
          *((_BYTE *)a2 + 21) = 0;
          return 1;
        }
        if ( (_DWORD)v14 != 22 )
          goto LABEL_21;
      }
      *((_BYTE *)a2 + 21) = 1;
      return 1;
    }
    return v14 == 20 && *((_QWORD *)a2 + 1) == *((_QWORD *)this + 88)
        || v14 <= 0x1B && ((_DWORD)v14 == 19 || (_DWORD)v14 == 23 || (unsigned int)v14 > 0x18);
  }
  return v4;
}
