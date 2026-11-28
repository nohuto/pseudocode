/*
 * XREFs of ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1803274B0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803136A0 (-Run@-$CTaskWrapper@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180321240 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180321550 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180326DC8 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180327AF8 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueSuggestionLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        LoggerHelpers *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int i; // ebx
  unsigned int v11; // r8d
  int EmptyJsonArray; // edi
  __int64 *v13; // rax
  __int64 v14; // r9
  __int64 *v15; // rbx
  CJsonSerializer *v16; // rcx
  unsigned int v17; // r8d
  void *v18; // r8
  __int64 v19; // rdx
  __int64 **v20; // rdx
  RTL_SRWLOCK *v22; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 72, (__int64)&v22);
  for ( i = 0; (unsigned __int64)i < *(_QWORD *)(a1 + 88); ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*(_QWORD *)(a1 + 80) + 8LL * i),
           a2,
           -1) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                         *(CJsonSerializer **)(a1 + 168),
                         a3,
                         v11,
                         a6,
                         a4,
                         *(struct Windows::Data::Json::IJsonArray **)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL * i) + 24LL));
      goto LABEL_22;
    }
  }
  v13 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v15,
                       (__int64)a2,
                       0xFFFFFFFFFFFFFFFFuLL,
                       v14);
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v16, (struct Windows::Data::Json::IJsonArray **)v15 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                           *(CJsonSerializer **)(a1 + 168),
                           a3,
                           v17,
                           a6,
                           a4,
                           (struct Windows::Data::Json::IJsonArray *)v15[3]);
        if ( EmptyJsonArray >= 0 )
        {
          v19 = *(_QWORD *)(a1 + 88);
          EmptyJsonArray = 0;
          if ( v19 != *(_QWORD *)(a1 + 104)
            || (EmptyJsonArray = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                   a1 + 80,
                                   v19 + 1,
                                   v18),
                EmptyJsonArray >= 0) )
          {
            v20 = (__int64 **)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
            if ( v20 )
              *v20 = v15;
          }
          if ( EmptyJsonArray >= 0 )
            v15 = 0LL;
        }
      }
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  if ( v15 )
    LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v15);
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
