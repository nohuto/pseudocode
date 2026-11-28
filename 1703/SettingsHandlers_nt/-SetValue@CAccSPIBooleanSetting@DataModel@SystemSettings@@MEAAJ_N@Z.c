/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180081180
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180078FB0 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B4C0 (-SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B530 (-SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        char a2)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  int v6; // ebp
  int v7; // edx
  int v8; // edx

  v4 = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)this + 256LL))(this);
  v5 = *((_QWORD *)this + 10);
  if ( *(_BYTE *)(v5 + 40) )
    a2 ^= 1u;
  v6 = *((_DWORD *)this + 51);
  v7 = *(_DWORD *)(v5 + 36);
  if ( a2 != ((v7 & v6) != 0) )
  {
    if ( a2 )
      v8 = v6 | v7;
    else
      v8 = v6 & ~v7;
    *((_DWORD *)this + 51) = v8;
    *((_DWORD *)this + 50) = *(_DWORD *)(v5 + 32);
    if ( SystemParametersInfoW(*(_DWORD *)(v5 + 28), *(_DWORD *)(v5 + 32), (char *)this + 200, 3u) )
    {
      v4 = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v5 + 28), 0LL);
    }
    else
    {
      *((_DWORD *)this + 51) = v6;
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v4;
}
