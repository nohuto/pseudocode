/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180319F38
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_15073ed37153bde6ae09d82b69e9caca_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031C870 (-Run@-$CTaskWrapper@V_lambda_15073ed37153bde6ae09d82b69e9caca_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031A4D8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18031B6E8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18031BE20 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18031C244 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18031C42C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031C7F8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18031CFB0 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18031D460 (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(
        struct CSimpleCaseInsensitiveOrdinalStringArray **a1)
{
  unsigned __int64 v1; // rdi
  CTemplateDownloadTask *v3; // rcx
  IStream_vtbl *v4; // r12
  unsigned __int64 v5; // r14
  int v6; // eax
  struct CTemplateDownloader *v7; // r9
  struct IStream *v8; // rbx
  int v9; // r13d
  int v10; // eax
  const unsigned __int16 *v11; // r8
  unsigned __int64 i; // r15
  struct CSimpleCaseInsensitiveOrdinalStringArray *v13; // rax
  unsigned __int64 j; // r15
  struct CSimpleCaseInsensitiveOrdinalStringArray *v15; // rcx
  HANDLE CurrentThread; // rax
  bool v17; // r13
  unsigned __int64 k; // r15
  const WCHAR *v19; // rcx
  unsigned __int16 **v20; // r8
  const unsigned __int16 *v21; // rdx
  HANDLE v22; // rax
  TemplateDownloadHelpers *v23; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+28h] [rbp-48h]
  __int64 v25; // [rsp+30h] [rbp-40h]
  bool v26[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  struct IStream v29; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-18h]
  __int64 v31; // [rsp+60h] [rbp-10h]
  __int64 v32; // [rsp+68h] [rbp-8h]
  struct IStream *v33; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v34; // [rsp+B8h] [rbp+48h]

  v1 = 0LL;
  v29.__vftable = 0LL;
  v3 = a1[1];
  v4 = 0LL;
  v5 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v6 = CTemplateDownloadTask::PerformDownload(v3, &v33);
  v8 = v33;
  v9 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = *((_BYTE *)a1[1] + 48);
    v10 = TemplateDownloadHelpers::ParseResponseAndSaveFiles((TemplateDownloadHelpers *)v33, &v29, *a1, v7, (bool)v23);
    v5 = v30;
    v9 = v10;
    v4 = v29.__vftable;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)*a1 + 168, (__int64)&v33);
  for ( i = 0LL; i < v5; ++i )
    TemplateDownloadHelpers::AddTemplateToArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 176),
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)&v4->QueryInterface + i),
      v11);
  v13 = a1[1];
  for ( j = 0LL; j < *((_QWORD *)v13 + 3); ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 272),
      *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*((_QWORD *)v13 + 2) + 8 * j),
      v11);
    v13 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask(*a1, *((_DWORD *)a1[1] + 14));
  v34 = *((_QWORD *)*a1 + 23) - *((_QWORD *)*a1 + 2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v33);
  v15 = a1[1];
  *((_DWORD *)v15 + 13) = v9;
  SetEvent(*((HANDLE *)v15 + 8));
  CurrentThread = GetCurrentThread();
  v17 = SetThreadPriority(CurrentThread, 0x10000);
  if ( *((_BYTE *)*a1 + 152) )
  {
    for ( k = 0LL; k < v5; ++k )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v19 = (const WCHAR *)*((_QWORD *)&v4->QueryInterface + k);
      v24 = -1LL;
      v25 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v19, (const unsigned __int16 *)&v23, v20) >= 0 )
      {
        *(_QWORD *)v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
        v27 = -1LL;
        v28 = -1LL;
        LOBYTE(v21) = *((_BYTE *)*a1 + 152);
        TemplateDownloadHelpers::LoadXamlFromDll(v23, v21, *((_BYTE *)*a1 + 153), (bool)v26, (unsigned __int16 **)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
  }
  if ( v34 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  if ( v17 )
  {
    v22 = GetCurrentThread();
    SetThreadPriority(v22, 0x20000);
  }
  if ( v8 )
    ((void (__fastcall *)(struct IStream *))v8->Release)(v8);
  if ( v5 )
  {
    do
      CoTaskMemFree(*((LPVOID *)&v4->QueryInterface + v1++));
    while ( v1 < v5 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v29);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v29);
}
