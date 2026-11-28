/*
 * XREFs of _lambda_9dbb6f0df20755e8b933ae86f76c60ab_::operator() @ 0x18030B870
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9dbb6f0df20755e8b933ae86f76c60ab_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313810 (-Run@-$CTaskWrapper@V_lambda_9dbb6f0df20755e8b933ae86f76c60ab_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1803148D8 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x1803162EC (Template_qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1803267F4 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180326E38 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_9dbb6f0df20755e8b933ae86f76c60ab_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  int v4; // eax
  IStream_vtbl *v5; // rdi
  const WCHAR *v6; // r9
  IStream_vtbl *v7; // r8
  const WCHAR *v8; // rdx
  unsigned int v9; // eax
  struct IStream v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogHttpErrorEventBGEnter);
  v10.__vftable = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v2 = *(IStream **)(a1 + 80);
    v11 = -1LL;
    v12 = -1LL;
    v4 = LoggerHelpers::ResponseStreamToString(v2, &v10, v3);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v5 = (IStream_vtbl *)&pszDefault;
    v6 = &pszDefault;
    if ( *(_QWORD *)(a1 + 88) )
      v6 = *(const WCHAR **)(a1 + 88);
    v7 = (IStream_vtbl *)&pszDefault;
    v8 = &pszDefault;
    if ( v10.__vftable )
      v7 = v10.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v8 = *(const WCHAR **)(a1 + 8);
    v9 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 448LL),
           v8,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 120),
           *(_QWORD *)(a1 + 48),
           v7,
           v6,
           1,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    {
      if ( v10.__vftable )
        v5 = v10.__vftable;
      Template_qzqzz(
        *(unsigned int *)(a1 + 120),
        &ConnectedSearch_LogHttpErrorEventProcessingComplete,
        v9,
        *(_QWORD *)(a1 + 8),
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        v5);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogHttpErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
