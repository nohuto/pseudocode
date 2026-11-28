/*
 * XREFs of ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DA49C
 * Callers:
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800DA3E0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     Template_jzq @ 0x1800BE884 (Template_jzq.c)
 *     ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA348 (--0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA368 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  _FILETIME v2; // rdi
  __int64 v3; // rsi
  char *v4; // rax
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  const wchar_t *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned int i; // r15d
  __int64 v16; // [rsp+38h] [rbp-B0h]
  __int64 v17; // [rsp+40h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-98h] BYREF
  __int64 v19; // [rsp+58h] [rbp-90h]
  char v20[32]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v21[40]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v2 = SystemTimeAsFileTime;
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) )
        return 0LL;
      Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v21);
      v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * i);
      v4 = std::wstring::wstring(v20, (char *)&pwsz);
      v6 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v3 + 8LL))(
             v3,
             v4,
             0LL,
             0LL,
             v21);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
      {
        v7 = *((_QWORD *)this + 5);
        v8 = (const wchar_t *)(*(_QWORD *)(v7 + 16LL * i) + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 16LL * i) + 56LL) >= 8uLL )
          v8 = *(const wchar_t **)v8;
        Template_jzq(v5, &SetupWorkItem_ExecutedAction, (__int64)this + 8, v8, v6);
      }
      if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 16LL * i) + 64LL) && v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v21);
        return (unsigned int)v6;
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v2;
      if ( *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v2 > 0x23C34600uLL )
        break;
LABEL_20:
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v21);
    }
    if ( i == ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) - 1 )
    {
      v12 = SystemTimeAsFileTime.dwLowDateTime - v2.dwLowDateTime;
      if ( v11 )
        v13 = v12 / 0x2710;
      else
        v13 = (unsigned int)v12;
      LODWORD(v17) = 60000;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)this + 8,
        (__int64)&GUID_NULL,
        0x1Du,
        0x384u,
        0,
        2,
        (__int64)L"Setup for scenario timed out during final action. Current runtime: %d ms. Maximum allowed runtime: %d ms.",
        v13,
        v17);
      goto LABEL_20;
    }
    if ( v11 )
      v14 = v11 / 0x2710;
    else
      LODWORD(v14) = SystemTimeAsFileTime.dwLowDateTime - v2.dwLowDateTime;
    LODWORD(v17) = 60000;
    LODWORD(v16) = v14;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)this + 8,
      (__int64)&GUID_NULL,
      0x15u,
      0x384u,
      33,
      3,
      (__int64)L"Setup for scenario timed out. Current runtime: %d ms. Maximum allowed runtime: %d ms.",
      v16,
      v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
      (const char *)0x87C51021LL);
    Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v21);
    result = 2277838881LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x81,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v9);
  }
  return result;
}
