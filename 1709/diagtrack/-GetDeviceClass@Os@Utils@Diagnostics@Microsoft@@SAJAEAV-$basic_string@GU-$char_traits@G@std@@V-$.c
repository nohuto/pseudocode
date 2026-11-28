/*
 * XREFs of ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180047614
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800514C8 (-HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x180082D0C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800C64AC (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@GX@std@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@0@_K@Z @ 0x1800453F4 (--$make_unique@$$BY0A@GX@std@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@0@_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceClass(char *a1)
{
  signed int v2; // eax
  __int64 result; // rax
  const char *v4; // r9
  signed int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r8
  PWSTR DeviceFamily[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pulDeviceFormBufferSize; // [rsp+48h] [rbp+10h] BYREF
  DWORD pulDeviceFamilyBufferSize; // [rsp+50h] [rbp+18h] BYREF
  PWSTR DeviceForm; // [rsp+58h] [rbp+20h] BYREF

  DeviceFamily[1] = (PWSTR)-2LL;
  try
  {
    pulDeviceFamilyBufferSize = 0;
    pulDeviceFormBufferSize = 0;
    v2 = RtlConvertDeviceFamilyInfoToString(&pulDeviceFamilyBufferSize, &pulDeviceFormBufferSize, 0LL, 0LL);
    if ( v2 == -1073741789 || v2 >= 0 )
    {
      std::make_unique<unsigned short [0],void>(DeviceFamily, pulDeviceFamilyBufferSize);
      std::make_unique<unsigned short [0],void>(&DeviceForm, pulDeviceFormBufferSize);
      v5 = RtlConvertDeviceFamilyInfoToString(
             &pulDeviceFamilyBufferSize,
             &pulDeviceFormBufferSize,
             DeviceFamily[0],
             DeviceForm);
      if ( v5 >= 0 )
      {
        if ( DeviceFamily[0] && DeviceForm )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( DeviceFamily[0][v7] );
          std::wstring::assign(a1, DeviceFamily[0], v7);
          if ( DeviceForm )
            operator delete(DeviceForm);
          if ( DeviceFamily[0] )
            operator delete(DeviceFamily[0]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x284,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x80004005LL);
          if ( DeviceForm )
            operator delete(DeviceForm);
          if ( DeviceFamily[0] )
            operator delete(DeviceFamily[0]);
          result = 2147500037LL;
        }
      }
      else
      {
        v6 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x282,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)(unsigned int)v5);
        if ( DeviceForm )
          operator delete(DeviceForm);
        if ( DeviceFamily[0] )
          operator delete(DeviceFamily[0]);
        result = v6;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x27D,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                 (const char *)(unsigned int)v2);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v4);
  }
  return result;
}
