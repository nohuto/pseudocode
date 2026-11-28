/*
 * XREFs of ?ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ @ 0x1800D6354
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x1801328A0 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 *     ?FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@23@@Z @ 0x1803FB924 (-FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@.c)
 * Callees:
 *     ?Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800D7C2C (-Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18035CE58 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::SerializedControlsStore::ReadControls(
        wil::details::SerializedControlsStore *this,
        const struct __WIL__WNF_TYPE_ID *a2,
        const void *a3)
{
  bool v3; // zf
  __int64 v4; // rax
  unsigned __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-38h]
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-24h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *((_DWORD *)this + 1027) == 0;
  v4 = 0x418A073AA3BC1475LL;
  *((_WORD *)this + 2052) = 256;
  if ( v3 )
    v4 = 0x418A073AA3BC0C75LL;
  v6 = 0LL;
  v12 = v4;
  v10 = 4096;
  v7 = Wil_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v12, a2, a3, &v11, this, &v10);
  if ( v7 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2F8,
           (unsigned int)"internal\\sdk\\inc\\wil\\staging.h",
           (const char *)(unsigned int)v7,
           v9);
  }
  else
  {
    v6 = v10;
    v8 = 0;
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x320,
      (unsigned int)"internal\\sdk\\inc\\wil\\staging.h",
      (const char *)(unsigned int)v8,
      v9);
LABEL_7:
    *((_QWORD *)this + 512) = 0LL;
    *(_DWORD *)this = 0;
    *(_BYTE *)this = 1;
    return;
  }
  if ( v6 <= 4 || *(_BYTE *)this != 1 )
    goto LABEL_7;
  *((_QWORD *)this + 512) = (v6 - 4) >> 3;
}
