/*
 * XREFs of ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1800B6F68
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1800CA6D8 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1804C19F4 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 */

void __fastcall CSlideshow::PowerChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v4; // ebx
  int Error; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  DWORD v10; // eax
  int v11; // ecx
  LSTATUS DWORD; // eax
  DWORD v13; // ecx
  char v14; // al
  DWORD DcValueIndex; // [rsp+30h] [rbp-30h] BYREF
  GUID *ActivePolicyGuid; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_BYTE *)this + 56);
  v4 = 0;
  Error = 0;
  if ( a2 == 18 )
  {
    DcValueIndex = 300000;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Control Panel\\Personalization\\Desktop Slideshow",
              L"Interval",
              &DcValueIndex);
    v13 = DcValueIndex;
    if ( DWORD < 0 )
      v13 = 1800000;
    DcValueIndex = v13;
    if ( v13 >= 0x493E0 && SetTimer(*((HWND *)this + 3), *((_QWORD *)this + 4), 0x493E0u, 0LL) )
      *((_BYTE *)this + 56) |= 0x10u;
  }
  else
  {
    if ( a2 != 32787 )
      goto LABEL_22;
    v7 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
    if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
      v7 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
    if ( v7 )
    {
      v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v8 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( !v8 )
      {
        if ( *(_DWORD *)(a3 + 20) )
        {
          if ( (v3 & 0x40) == 0 )
            goto LABEL_22;
          v4 = 60000;
          v14 = v3 & 0xBF;
        }
        else
        {
          v14 = v3 | 0x40;
        }
        *((_BYTE *)this + 56) = v14;
      }
    }
    else if ( GetSystemPowerStatus(&SystemPowerStatus) || (Error = ResultFromKnownLastError(v9), Error >= 0) )
    {
      ActivePolicyGuid = 0LL;
      if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
      {
        if ( SystemPowerStatus.ACLineStatus )
        {
          v10 = PowerReadACValueIndex(
                  0LL,
                  ActivePolicyGuid,
                  &SubGroupOfPowerSettingsGuid,
                  &PowerSettingGuid,
                  &DcValueIndex);
          v11 = Error;
          if ( v10 )
            v11 = -2147467259;
          Error = v11;
        }
        else if ( PowerReadDCValueIndex(
                    0LL,
                    ActivePolicyGuid,
                    &SubGroupOfPowerSettingsGuid,
                    &PowerSettingGuid,
                    &DcValueIndex) )
        {
          Error = -2147467259;
        }
        if ( Error >= 0 )
        {
          if ( DcValueIndex )
            *((_BYTE *)this + 56) |= 4u;
          else
            *((_BYTE *)this + 56) &= ~4u;
        }
        LocalFree(ActivePolicyGuid);
      }
    }
  }
LABEL_22:
  if ( v3 != *((_BYTE *)this + 56) )
    CSlideshow::_LightRefresh(this, v4);
}
