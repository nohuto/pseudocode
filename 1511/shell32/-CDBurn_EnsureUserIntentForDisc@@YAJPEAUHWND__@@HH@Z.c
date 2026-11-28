/*
 * XREFs of ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18022ACA4
 * Callers:
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275A80 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803C2AE0 (-EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801484CC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802317C4 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 */

__int64 __fastcall CDBurn_EnsureUserIntentForDisc(HWND a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // edx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  result = _GetVolumeNameForDriveIndex(a2, v8);
  if ( (int)result >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(a1, a2, v8, a3);
    if ( (unsigned int)(v7 - 2) <= 2 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      if ( v7 == 1 )
        return 2147943623LL;
    }
  }
  return result;
}
