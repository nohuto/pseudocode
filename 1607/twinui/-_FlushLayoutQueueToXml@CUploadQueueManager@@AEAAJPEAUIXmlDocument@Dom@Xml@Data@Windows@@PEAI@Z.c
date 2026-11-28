/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18032846C
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_zzz @ 0x1801970F0 (Template_zzz.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1803239C4 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1803268A4 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x180327BEC (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180329C8C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushLayoutQueueToXml(
        CUploadQueueManager *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v5; // esi
  __int64 v7; // r14
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  unsigned int v10; // edi
  CJsonSerializer *v11; // rcx
  unsigned __int16 **v12; // r8
  unsigned __int16 *v13; // r15
  __int64 v14; // rcx
  unsigned __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  _QWORD v22[4]; // [rsp+60h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+40h] BYREF
  _FILETIME v24; // [rsp+D0h] [rbp+50h]

  v5 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 72, (__int64)&SystemTimeAsFileTime);
  v7 = *((_QWORD *)this + 10);
  v8 = *((_QWORD *)this + 11);
  v22[2] = *((_QWORD *)this + 12);
  v22[3] = *((_QWORD *)this + 13);
  v22[0] = v7;
  v22[1] = v8;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v8;
  v10 = 0;
  do
  {
    if ( v10 >= v8 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v24 = SystemTimeAsFileTime;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v5 = CJsonSerializer::StringifyJsonArray(
           v11,
           *(struct Windows::Data::Json::IJsonArray **)(*(_QWORD *)(v7 + 8LL * v10) + 24LL),
           &v19);
    if ( v5 >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      v5 = LoggerHelpers::ULONGLONGToPWSTR(
             (LoggerHelpers *)(*(unsigned __int64 *)&v24 / 0x2710 - 11644473600000LL),
             (unsigned __int16 **)&v16,
             v12);
      if ( v5 >= 0 )
      {
        v13 = v19;
        v5 = XMLSerializer::AddEvent(a2, **(_QWORD **)(v7 + 8LL * v10), v16, v19, 1);
        if ( v5 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_zzz(
            v14,
            &ConnectedSearch_UploadEventDequeued,
            **(const wchar_t ***)(v7 + 8LL * v10),
            (const wchar_t *)v16,
            v13);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    ++v10;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
    CUploadQueueManager::_CleanLayoutQueue(v9, v22);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v22);
  return (unsigned int)v5;
}
