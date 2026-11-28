/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180326E38 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?Run@?$CTaskWrapper@V_lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803276D0 (-Run@-$CTaskWrapper@V_lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180328A80 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18031F4F0 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x180325204 (-SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803269EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180327820 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180327BA4 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180328638 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180329F7C (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(PVOID CallbackContext)
{
  int CookieValue; // edi
  unsigned __int64 v3; // r12
  DWORD v4; // edx
  INTERNET_COOKIE2 *v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // r13d
  __int64 v9; // rbx
  UINT32 StringLen; // r15d
  __int64 v11; // rbx
  unsigned __int16 **v12; // r8
  const wchar_t *StringRawBuffer; // rax
  char *v14; // r15
  const wchar_t *v15; // rbx
  const wchar_t *v16; // rax
  __int64 v17; // rcx
  unsigned int v19[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h]
  __int64 v21; // [rsp+50h] [rbp-29h]
  unsigned __int16 *v22; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h]
  __int64 v24; // [rsp+68h] [rbp-11h]
  _QWORD v25[12]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v27; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+7Fh]

  CookieValue = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)CallbackContext + 32, (__int64)&string);
  v3 = *((_QWORD *)CallbackContext + 6);
  v29 = *((_QWORD *)CallbackContext + 5);
  v25[0] = v29;
  v25[2] = *((_QWORD *)CallbackContext + 7);
  v25[3] = *((_QWORD *)CallbackContext + 8);
  v25[1] = v3;
  *((_QWORD *)CallbackContext + 5) = 0LL;
  *((_QWORD *)CallbackContext + 7) = 0LL;
  *((_QWORD *)CallbackContext + 6) = 0LL;
  *((_QWORD *)CallbackContext + 8) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v3 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v5, v4, (const WCHAR *)L"MUID", &v22);
    if ( CookieValue < 0 )
      goto LABEL_27;
    v6 = 0;
    do
    {
      v7 = v6;
      if ( v6 >= v3 )
        break;
      v27 = 0LL;
      v8 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      CookieValue = XMLSerializer::GetOuterXML(v22, 0LL, &v27);
      if ( CookieValue >= 0 )
      {
        v28 = 0LL;
        CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                        &v27,
                        &v28);
        if ( CookieValue >= 0 )
        {
          v9 = v28;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, &string);
          if ( CookieValue >= 0 )
          {
            StringLen = WindowsGetStringLen(string);
            do
            {
              if ( v6 >= v3 || StringLen >= 0x186A0 )
                break;
              CookieValue = CUploadQueueManager::_AddErrorEventToXml(
                              (CUploadQueueManager *)CallbackContext,
                              *(const struct ERROR_QUEUE_ENTRY **)(v29 + 8LL * v6),
                              v27);
              if ( CookieValue >= 0 )
              {
                v11 = v28;
                v8 |= *(_DWORD *)(*(_QWORD *)(v29 + 8LL * v6) + 108LL);
                WindowsDeleteString(string);
                string = 0LL;
                CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
                if ( CookieValue >= 0 )
                  StringLen = WindowsGetStringLen(string);
              }
              ++v6;
            }
            while ( CookieValue >= 0 );
            if ( CookieValue >= 0 )
            {
              *(_QWORD *)v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
              v20 = -1LL;
              v21 = -1LL;
              CookieValue = QueryStringSerializer::SerializeErrorFlags(
                              (QueryStringSerializer *)v8,
                              (unsigned __int16 **)v19,
                              v12);
              if ( CookieValue >= 0 )
              {
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                v14 = *(char **)v19;
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                *((CConnectedSearchTransport **)CallbackContext + 22),
                                0,
                                L"POST",
                                *(char **)v19,
                                StringRawBuffer,
                                1,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v15 = (const wchar_t *)&pszDefault;
                  if ( v14 )
                    v15 = (const wchar_t *)v14;
                  v16 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  Template_zzq(v17, &ConnectedSearch_UploadPayload, v16, v15, CookieValue);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
            }
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    while ( CookieValue >= 0 );
    if ( CookieValue < 0 )
LABEL_27:
      CUploadQueueManager::_ReQueueAndRetry(CallbackContext);
    else
      CUploadQueueManager::_CleanErrorQueue(v7, v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v25);
  return (unsigned int)CookieValue;
}
