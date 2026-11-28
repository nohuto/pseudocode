/*
 * XREFs of _lambda_d475fe591c3a18f40ef0e687015f7adf_::operator() @ 0x18030C1D4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d475fe591c3a18f40ef0e687015f7adf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313910 (-Run@-$CTaskWrapper@V_lambda_d475fe591c3a18f40ef0e687015f7adf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1803148D8 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x1803162EC (Template_qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1803267F4 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180326E38 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_d475fe591c3a18f40ef0e687015f7adf_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  const WCHAR *v4; // rdi
  const WCHAR *v5; // r9
  IStream_vtbl *v6; // r8
  const WCHAR *v7; // rdx
  __int64 v8; // r8
  IStream_vtbl *v9; // rdx
  struct IStream v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogParsingErrorEventBGEnter);
  v10.__vftable = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v2 = *(IStream **)(a1 + 80);
  v11 = -1LL;
  v12 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v2, &v10, v3) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v4 = &pszDefault;
    v5 = &pszDefault;
    if ( *(_QWORD *)(a1 + 88) )
      v5 = *(const WCHAR **)(a1 + 88);
    v6 = (IStream_vtbl *)&pszDefault;
    v7 = &pszDefault;
    if ( v10.__vftable )
      v6 = v10.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v7 = *(const WCHAR **)(a1 + 8);
    v8 = (unsigned int)CUploadQueueManager::EnqueueErrorEvent(
                         *(_QWORD *)(*(_QWORD *)a1 + 448LL),
                         v7,
                         *(_QWORD *)(a1 + 40),
                         *(unsigned int *)(a1 + 120),
                         *(_QWORD *)(a1 + 48),
                         v6,
                         v5,
                         2,
                         *(_QWORD *)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    {
      v9 = (IStream_vtbl *)&pszDefault;
      if ( v10.__vftable )
        v9 = v10.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v4 = *(const WCHAR **)(a1 + 8);
      Template_qzqzz(
        *(_QWORD *)(a1 + 48),
        &ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v8,
        v4,
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        v9);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogParsingErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
