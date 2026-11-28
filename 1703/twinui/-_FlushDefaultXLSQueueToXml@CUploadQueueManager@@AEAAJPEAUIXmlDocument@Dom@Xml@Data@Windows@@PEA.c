/*
 * XREFs of ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1802290D4
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180228F38 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     Template_zzz @ 0x180043BE0 (Template_zzz.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x180227430 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x180228978 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x18022A968 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushDefaultXLSQueueToXml(
        CUploadQueueManager *this,
        Windows::Data::Xml::Dom::IXmlDocument *pXMLDocument,
        unsigned int *pcEventsAdded)
{
  int v6; // esi
  XLS_QUEUE_ENTRY **parrayT; // rax
  XLS_QUEUE_ENTRY **parray; // r15
  unsigned __int64 celem; // r14
  unsigned __int64 celemCapacity; // rax
  CUploadQueueManager *v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTimeStamp; // [rsp+30h] [rbp-40h] BYREF
  CCoSimpleArray<XLS_QUEUE_ENTRY *,4294967294,CSimpleArrayStandardCompareHelper<XLS_QUEUE_ENTRY *> > rgTempUploadQueue; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+A0h] [rbp+30h] BYREF
  _RTL_SRWLOCK *sync; // [rsp+B0h] [rbp+40h]

  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwQueueLock,
    &this->_srwDefaultXLSQueue.SRWLock_);
  parrayT = this->_rgDefaultUserQueue._parrayT;
  parray = this->_rgDefaultUserQueue._parray;
  celem = this->_rgDefaultUserQueue._celem;
  this->_rgDefaultUserQueue._parray = 0LL;
  this->_rgDefaultUserQueue._parrayT = 0LL;
  this->_rgDefaultUserQueue._celem = 0LL;
  rgTempUploadQueue._parrayT = parrayT;
  celemCapacity = this->_rgDefaultUserQueue._celemCapacity;
  this->_rgDefaultUserQueue._celemCapacity = 0LL;
  rgTempUploadQueue._celemCapacity = celemCapacity;
  rgTempUploadQueue._parray = parray;
  rgTempUploadQueue._celem = celem;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  *pcEventsAdded = celem;
  v12 = 0LL;
  do
  {
    if ( (unsigned int)v12 >= celem )
      break;
    GetSystemTimeAsFileTime((LPFILETIME)&srwQueueLock);
    memset(&spszTimeStamp, 0, sizeof(spszTimeStamp));
    sync = srwQueueLock.sync_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
    spszTimeStamp._cchStringData = -1LL;
    spszTimeStamp._cchStringDataCapacity = -1LL;
    v6 = LoggerHelpers::ULONGLONGToPWSTR(
           (unsigned __int64)sync / 0x2710 - 11644473600000LL,
           &spszTimeStamp._pszStringData);
    if ( v6 >= 0 )
    {
      v6 = XMLSerializer::AddEvent(
             pXMLDocument,
             parray[v12]->spszImpressionGUID._pszStringData,
             spszTimeStamp._pszStringData,
             parray[v12]->spszJSONPayload._pszStringData,
             parray[v12]->eventType);
      if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_zzz(
          v13,
          &ConnectedSearch_UploadEventDequeued,
          parray[v12]->spszImpressionGUID._pszStringData,
          spszTimeStamp._pszStringData,
          parray[v12]->spszJSONPayload._pszStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    CUploadQueueManager::_CleanDefaultUserQueue(
      v11,
      (CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  return (unsigned int)v6;
}
