/*
 * XREFs of ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1803282DC
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_zzz @ 0x1801970F0 (Template_zzz.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1803268A4 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x180327B5C (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180329C8C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushDefaultXLSQueueToXml(
        CUploadQueueManager *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int *a3)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int16 **v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _QWORD v19[5]; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+30h] BYREF
  _FILETIME v21; // [rsp+B0h] [rbp+40h]

  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 112, (__int64)&SystemTimeAsFileTime);
  v7 = *((_QWORD *)this + 17);
  v8 = *((_QWORD *)this + 15);
  v9 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v19[2] = v7;
  v10 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  v19[3] = v10;
  v19[0] = v8;
  v19[1] = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
  *a3 = v9;
  v12 = 0LL;
  do
  {
    if ( (unsigned int)v12 >= v9 )
      break;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v21 = SystemTimeAsFileTime;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v6 = LoggerHelpers::ULONGLONGToPWSTR(
           (LoggerHelpers *)(*(unsigned __int64 *)&v21 / 0x2710 - 11644473600000LL),
           (unsigned __int16 **)&v16,
           v13);
    if ( v6 >= 0 )
    {
      v6 = XMLSerializer::AddEvent(
             a2,
             **(_QWORD **)(v8 + 8 * v12),
             v16,
             *(_QWORD *)(*(_QWORD *)(v8 + 8 * v12) + 24LL),
             *(_DWORD *)(*(_QWORD *)(v8 + 8 * v12) + 48LL));
      if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_zzz(
          v14,
          &ConnectedSearch_UploadEventDequeued,
          **(const wchar_t ***)(v8 + 8 * v12),
          (const wchar_t *)v16,
          *(const wchar_t **)(*(_QWORD *)(v8 + 8 * v12) + 24LL));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    CUploadQueueManager::_CleanDefaultUserQueue(v11, v19);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v19);
  return (unsigned int)v6;
}
