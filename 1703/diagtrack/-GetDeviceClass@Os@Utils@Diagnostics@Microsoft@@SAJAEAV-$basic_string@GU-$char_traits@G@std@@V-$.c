/*
 * XREFs of ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180072278
 * Callers:
 *     ?HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002490C (-HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800721C0 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@G@std@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@0@_K@Z @ 0x180072358 (--$make_unique@$$BY0A@G@std@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@0@_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceClass(char *Src)
{
  signed int v2; // eax
  signed int v3; // eax
  unsigned __int64 v4; // r8
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // ebx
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
      std::make_unique<unsigned short [0]>(DeviceFamily, pulDeviceFamilyBufferSize);
      std::make_unique<unsigned short [0]>(&DeviceForm, pulDeviceFormBufferSize);
      v3 = RtlConvertDeviceFamilyInfoToString(
             &pulDeviceFamilyBufferSize,
             &pulDeviceFormBufferSize,
             DeviceFamily[0],
             DeviceForm);
      if ( v3 < 0 )
      {
        v7 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x1E9,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)(unsigned int)v3,
               (int)DeviceFamily[0]);
        if ( DeviceForm )
          operator delete(DeviceForm);
        if ( DeviceFamily[0] )
          operator delete(DeviceFamily[0]);
        result = v7;
      }
      else if ( DeviceFamily[0] && DeviceForm )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( DeviceFamily[0][v4] );
        std::wstring::assign(Src, (char *)DeviceFamily[0], v4);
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
          (void *)0x1EB,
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
      result = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x1E4,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                 (const char *)(unsigned int)v2,
                 (int)DeviceFamily[0]);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v5);
  }
  return result;
}
