/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007FAB0
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800771F0 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180079710 (-SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180079780 (-SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        unsigned __int8 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  unsigned __int8 v6; // dl
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // ecx

  v4 = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)this + 256LL))(this);
  v5 = *((_QWORD *)this + 12);
  v6 = a2 ^ 1;
  v7 = 0;
  v8 = *(_DWORD *)(v5 + 36);
  if ( !*(_BYTE *)(v5 + 40) )
    v6 = a2;
  v9 = *((_DWORD *)this + 55);
  LOBYTE(v7) = (v8 & v9) != 0;
  if ( v6 != v7 )
  {
    if ( v6 )
      v10 = v9 | v8;
    else
      v10 = v9 & ~v8;
    *((_DWORD *)this + 55) = v10;
    *((_DWORD *)this + 54) = *(_DWORD *)(v5 + 32);
    if ( SystemParametersInfoW(*(_DWORD *)(v5 + 28), *(_DWORD *)(v5 + 32), (char *)this + 216, 3u) )
    {
      v4 = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v5 + 28), 0LL);
    }
    else
    {
      *((_DWORD *)this + 55) = v9;
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v4;
}
