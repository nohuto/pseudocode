/*
 * XREFs of ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_KPEAH@Z @ 0x1800E1700
 * Callers:
 *     ?GetDisplayNumberText@CDisplayDataSingleton@@UEAAJHPEAG_K@Z @ 0x1800BCFE0 (-GetDisplayNumberText@CDisplayDataSingleton@@UEAAJHPEAG_K@Z.c)
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BF488 (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::_GetDisplayNumberText(
        SystemSettings::DataModel *this,
        struct IDisplayData *a2,
        wchar_t *a3,
        unsigned __int16 *a4,
        int *a5)
{
  unsigned int v7; // ebp
  int v9; // ebx
  __int64 v10; // r9
  int v11; // eax
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-18h]

  v7 = (unsigned int)a2;
  v9 = (int)((*(__int64 (__fastcall **)(SystemSettings::DataModel *, struct IDisplayData *, _QWORD))(*(_QWORD *)this + 232LL))(
               this,
               a2,
               0LL)
           + 1)
     % 100;
  if ( (*(int (__fastcall **)(SystemSettings::DataModel *, _QWORD))(*(_QWORD *)this + 224LL))(this, v7) <= 1 )
  {
    LODWORD(result) = StringCchPrintfW(a3, (__int64)a4, L"%d", (unsigned int)v9);
  }
  else
  {
    v11 = (int)((*(__int64 (__fastcall **)(SystemSettings::DataModel *, _QWORD, __int64))(*(_QWORD *)this + 232LL))(
                  this,
                  v7,
                  1LL)
              + 1)
        % 100;
    v10 = (unsigned int)v11;
    if ( v9 > v11 )
      v11 = v9;
    if ( v9 < (int)v10 )
      v10 = (unsigned int)v9;
    v13 = v11;
    LODWORD(result) = StringCchPrintfW(a3, (__int64)a4, aD_0, v10, v13);
  }
  if ( a5 )
    *a5 = v9;
  return (unsigned int)result;
}
