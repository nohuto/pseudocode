/*
 * XREFs of ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z @ 0x1800DBAAC
 * Callers:
 *     ?GetDisplayNumberText@CDisplayDataSingleton@@UEAAJHPEAG_K@Z @ 0x1800BFF60 (-GetDisplayNumberText@CDisplayDataSingleton@@UEAAJHPEAG_K@Z.c)
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0EE0 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C2C0C (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::_GetDisplayNumberText(
        SystemSettings::DataModel *this,
        struct IDisplayData *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v7; // ebp
  bool v8; // cc
  __int64 (__fastcall *v9)(SystemSettings::DataModel *, _QWORD, _QWORD); // rbx
  int v10; // edi
  __int64 v11; // r9
  int v12; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-28h]

  v7 = (unsigned int)a2;
  v8 = (*(int (__fastcall **)(SystemSettings::DataModel *, _QWORD))(*(_QWORD *)this + 224LL))(this, (unsigned int)a2) <= 1;
  v9 = *(__int64 (__fastcall **)(SystemSettings::DataModel *, _QWORD, _QWORD))(*(_QWORD *)this + 232LL);
  if ( v8 )
  {
    v14 = v9(this, v7, 0LL);
    return StringCchPrintfW(a3, (__int64)a4, L"%d", (unsigned int)((v14 + 1) % 100));
  }
  else
  {
    v10 = (int)(v9(this, v7, 0LL) + 1) % 100;
    v12 = (int)((*(__int64 (__fastcall **)(SystemSettings::DataModel *, _QWORD, __int64))(*(_QWORD *)this + 232LL))(
                  this,
                  v7,
                  1LL)
              + 1)
        % 100;
    v11 = (unsigned int)v12;
    if ( v10 > v12 )
      v12 = v10;
    if ( v10 < (int)v11 )
      v11 = (unsigned int)v10;
    v15 = v12;
    return StringCchPrintfW(a3, (__int64)a4, aD_0, v11, v15);
  }
}
