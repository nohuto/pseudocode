/*
 * XREFs of ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CD270
 * Callers:
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800CD1B0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     Template_jzq @ 0x1800C191C (Template_jzq.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  _FILETIME v2; // r14
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rax
  const wchar_t *v6; // r9
  wil *v7; // rcx
  __int64 result; // rax
  DWORD v9; // edx
  unsigned __int64 v10; // rdx
  unsigned int i; // r15d
  int v12[2]; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+8h] BYREF

  try
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v2 = SystemTimeAsFileTime;
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) )
        return 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 5) + 16LL * i) + 8LL))(
             *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * i),
             0LL);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
      {
        v5 = *((_QWORD *)this + 5);
        v6 = (const wchar_t *)(*(_QWORD *)(v5 + 16LL * i) + 80LL);
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 16LL * i) + 104LL) >= 8uLL )
          v6 = *(const wchar_t **)v6;
        Template_jzq(v3, &SetupWorkItem_ExecutedAction, (__int64)this + 8, v6, v4);
      }
      if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 16LL * i) + 112LL) && v4 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x52,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v7 = (wil *)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v2);
      if ( *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v2 > 0x23C34600uLL )
      {
        if ( i != ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) - 1 )
        {
          if ( v7 )
            v10 = (unsigned __int64)v7 / 0x2710;
          else
            LODWORD(v10) = SystemTimeAsFileTime.dwLowDateTime - v2.dwLowDateTime;
          LODWORD(v15) = 60000;
          LODWORD(v14) = v10;
          LODWORD(v13) = 3;
          v12[0] = -2017128415;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (unsigned __int8 *)this + 8,
            (unsigned __int8 *)&GUID_NULL,
            0x15u,
            900,
            *(_QWORD *)v12,
            v13,
            L"Setup for scenario timed out. Current runtime: %d ms. Maximum allowed runtime: %d ms.",
            v14,
            v15);
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7A,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
            (const char *)0x87C51021LL);
          return 2277838881LL;
        }
        v9 = SystemTimeAsFileTime.dwLowDateTime - v2.dwLowDateTime;
        if ( v7 )
          v9 /= 0x2710u;
        LODWORD(v15) = 60000;
        LODWORD(v14) = v9;
        LODWORD(v13) = 2;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)this + 8,
          (unsigned __int8 *)&GUID_NULL,
          0x1Du,
          900,
          0LL,
          v13,
          L"Setup for scenario timed out during final action. Current runtime: %d ms. Maximum allowed runtime: %d ms.",
          v14,
          v15);
      }
    }
  }
  catch ( ... )
  {
    SystemTimeAsFileTime.dwLowDateTime = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
      (const char *)SystemTimeAsFileTime.dwLowDateTime);
    return SystemTimeAsFileTime.dwLowDateTime;
  }
  return result;
}
