/*
 * XREFs of ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D82B8
 * Callers:
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x1800D7DA4 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     Template_jxqxq @ 0x1800DA1D4 (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA790 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::ResumeThrottledAoT(Microsoft::Diagnostics::CTraceManager *this)
{
  unsigned __int8 *v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rax
  __int64 v7; // r9
  int started; // eax
  int v9; // edx
  int v10; // ebx
  Microsoft::Diagnostics::CTraceManager *v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 216) )
  {
    v2 = (unsigned __int8 *)this + 152;
    v3 = *((_QWORD *)this + 19) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)this + 20) - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 24);
      v5 = (_QWORD *)((char *)this + 144);
      v6 = std::map<unsigned __int64,std::wstring>::operator[]((__int64 *)this + 5, (__int64)this + 144);
      LOBYTE(v7) = *((_BYTE *)this + 188);
      started = Microsoft::Diagnostics::CTracer::StartTracing(v4, v2, v6, v7);
      v10 = started;
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(
          *((_DWORD *)this + 46),
          v9,
          (_DWORD)v2,
          *v5,
          *((_DWORD *)this + 46),
          *((_QWORD *)this + 22),
          started);
      *((_BYTE *)this + 216) = 0;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x7B1,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::CTraceManager::RemoveAotFromRegistry(v11);
        memset_0(v5, 0, 0x30uLL);
      }
      else
      {
        LODWORD(v12) = 1;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          v2,
          (unsigned __int8 *)&GUID_NULL,
          0x30u,
          1300,
          0LL,
          v12,
          L"AOT restarted successfully after throttling due to memory constraints");
      }
    }
  }
}
