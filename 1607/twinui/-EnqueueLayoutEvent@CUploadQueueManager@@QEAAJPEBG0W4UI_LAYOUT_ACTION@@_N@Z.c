/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1803272A0
 * Callers:
 *     _lambda_48264f58718873ef0ab8324625970a96_::operator() @ 0x18030B268 (_lambda_48264f58718873ef0ab8324625970a96_--operator().c)
 *     _lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::operator() @ 0x18030CB30 (_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_3294d8b7644e0364ec831c5114aff43b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803136E0 (-Run@-$CTaskWrapper@V_lambda_3294d8b7644e0364ec831c5114aff43b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803137A0 (-Run@-$CTaskWrapper@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180321240 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180326DC8 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1803279DC (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180327AF8 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        CUploadQueueManager *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        char a5)
{
  int EmptyJsonArray; // edi
  unsigned int i; // ebx
  char v11; // r14
  unsigned int j; // esi
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // r9
  __int64 *v16; // rbx
  CJsonSerializer *v17; // rcx
  void *v18; // r8
  __int64 v19; // rdx
  __int64 **v20; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v23; // [rsp+60h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)a1 + 72, (__int64)&v23);
  for ( i = 0; ; ++i )
  {
    if ( (unsigned __int64)i >= *((_QWORD *)a1 + 11) )
    {
      v14 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v14;
      if ( v14 )
      {
        *v14 = 0LL;
        v14[1] = 0LL;
        v14[2] = 0LL;
        v14[3] = 0LL;
        v14[4] = 0LL;
        v14[5] = 0LL;
        v14[6] = 0LL;
        v14[7] = 0LL;
      }
      else
      {
        v16 = 0LL;
      }
      if ( v16 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v16,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v15);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v17, (struct Windows::Data::Json::IJsonArray **)v16 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v16, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              v19 = *((_QWORD *)a1 + 11);
              EmptyJsonArray = 0;
              if ( v19 != *((_QWORD *)a1 + 13)
                || (EmptyJsonArray = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                       (__int64)a1 + 80,
                                       v19 + 1,
                                       v18),
                    EmptyJsonArray >= 0) )
              {
                v20 = (__int64 **)(*((_QWORD *)a1 + 10) + 8 * (*((_QWORD *)a1 + 11))++);
                if ( v20 )
                  *v20 = v16;
              }
              if ( EmptyJsonArray >= 0 )
                v16 = 0LL;
            }
          }
        }
      }
      else
      {
        EmptyJsonArray = -2147024882;
      }
      if ( v16 )
        LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v16);
      goto LABEL_27;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*((_QWORD *)a1 + 10) + 8LL * i),
           a2,
           -1) == 2 )
      break;
  }
  v11 = a5;
  if ( a5 )
  {
    for ( j = 0; ; ++j )
    {
      v13 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 8LL * i);
      if ( (unsigned __int64)j >= *(_QWORD *)(v13 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v13 + 32) + 8LL * j), -1, a3, -1, 1) == 2 )
        goto LABEL_27;
    }
  }
  LOBYTE(bIgnoreCase) = v11;
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(
                     a1,
                     *(_QWORD *)(*((_QWORD *)a1 + 10) + 8LL * i),
                     a3,
                     a4,
                     bIgnoreCase);
LABEL_27:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(a1);
  return (unsigned int)EmptyJsonArray;
}
