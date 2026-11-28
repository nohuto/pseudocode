/*
 * XREFs of ??1SerializedStagingControls@details@wil@@QEAA@XZ @ 0x1801329E0
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x1801328A0 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z @ 0x1802A8964 (-Wil_RtlPublishWnfStateData@@YAJU__WIL__WNF_STATE_NAME@@PEAU__WIL__WNF_TYPE_ID@@PEBXKQEAX@Z.c)
 */

void __fastcall wil::details::SerializedStagingControls::~SerializedStagingControls(
        wil::details::SerializedStagingControls *this,
        __int64 a2)
{
  char *v2; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 4112;
  if ( *((_BYTE *)this + 8217) && *((_BYTE *)this + 8216) )
  {
    v4 = *((_QWORD *)this + 1026);
    v5 = 0x418A073AA3BC1475LL;
    if ( !*((_DWORD *)v2 + 1027) )
      v5 = 0x418A073AA3BC0C75LL;
    v6 = Wil_RtlPublishWnfStateData(v5, a2, v2, 8 * v4 + 4) | 0x10000000;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x337,
        (__int64)"internal\\sdk\\inc\\wil\\staging.h",
        (const char *)(unsigned int)v6);
  }
  if ( *((_BYTE *)this + 4105) && *((_BYTE *)this + 4104) )
  {
    v7 = 0x418A073AA3BC1475LL;
    if ( !*((_DWORD *)this + 1027) )
      v7 = 0x418A073AA3BC0C75LL;
    v8 = Wil_RtlPublishWnfStateData(v7, a2, this, 8LL * *((_QWORD *)this + 512) + 4) | 0x10000000;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x337,
        (__int64)"internal\\sdk\\inc\\wil\\staging.h",
        (const char *)(unsigned int)v8);
  }
}
