/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18022925C
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180228F38 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     Template_zzz @ 0x180043BE0 (Template_zzz.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180223D54 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x180227430 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x180228A00 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x18022A968 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushLayoutQueueToXml(
        CUploadQueueManager *this,
        Windows::Data::Xml::Dom::IXmlDocument *pXMLDocument,
        unsigned int *pcEventsAdded)
{
  int v6; // esi
  LAYOUT_QUEUE_ENTRY **parray; // r14
  unsigned __int64 celem; // r12
  CUploadQueueManager *v9; // rcx
  unsigned int v10; // edi
  CJsonSerializer *v11; // rcx
  wchar_t *pszStringData; // r15
  unsigned __int64 v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTimeStamp; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+48h] [rbp-38h] BYREF
  CCoSimpleArray<LAYOUT_QUEUE_ENTRY *,4294967294,CSimpleArrayStandardCompareHelper<LAYOUT_QUEUE_ENTRY *> > rgTempUploadQueue; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+C0h] [rbp+40h] BYREF
  _RTL_SRWLOCK *sync; // [rsp+D0h] [rbp+50h]

  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwQueueLock,
    &this->_srwLayoutQueue.SRWLock_);
  parray = this->_rgLayoutQueue._parray;
  celem = this->_rgLayoutQueue._celem;
  rgTempUploadQueue._parrayT = this->_rgLayoutQueue._parrayT;
  rgTempUploadQueue._celemCapacity = this->_rgLayoutQueue._celemCapacity;
  rgTempUploadQueue._parray = parray;
  rgTempUploadQueue._celem = celem;
  this->_rgLayoutQueue._parray = 0LL;
  this->_rgLayoutQueue._parrayT = 0LL;
  this->_rgLayoutQueue._celem = 0LL;
  this->_rgLayoutQueue._celemCapacity = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  *pcEventsAdded = celem;
  v10 = 0;
  do
  {
    if ( v10 >= celem )
      break;
    GetSystemTimeAsFileTime((LPFILETIME)&srwQueueLock);
    sync = srwQueueLock.sync_;
    memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
    spszJSONPayload._cchStringData = -1LL;
    spszJSONPayload._cchStringDataCapacity = -1LL;
    v6 = CJsonSerializer::StringifyJsonArray(v11, parray[v10]->spJSONPayload.ptr_, &spszJSONPayload._pszStringData);
    if ( v6 >= 0 )
    {
      memset(&spszTimeStamp, 0, sizeof(spszTimeStamp));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
      spszTimeStamp._cchStringData = -1LL;
      spszTimeStamp._cchStringDataCapacity = -1LL;
      v6 = LoggerHelpers::ULONGLONGToPWSTR(
             (unsigned __int64)sync / 0x2710 - 11644473600000LL,
             &spszTimeStamp._pszStringData);
      if ( v6 >= 0 )
      {
        pszStringData = spszJSONPayload._pszStringData;
        v6 = XMLSerializer::AddEvent(
               pXMLDocument,
               parray[v10]->spszImpressionGUID._pszStringData,
               spszTimeStamp._pszStringData,
               spszJSONPayload._pszStringData,
               SuppressPotential);
        if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_zzz(
            v13,
            &ConnectedSearch_UploadEventDequeued,
            parray[v10]->spszImpressionGUID._pszStringData,
            spszTimeStamp._pszStringData,
            pszStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
    ++v10;
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    CUploadQueueManager::_CleanLayoutQueue(
      v9,
      (CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  return (unsigned int)v6;
}
