/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run @ 0x18021CB50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021A610 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B8F8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021C128 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021C550 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021C730 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021CAE0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021D2E8 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18021D858 (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(_RTL_SRWLOCK **a1)
{
  unsigned __int64 v1; // rbx
  wchar_t **parray; // r15
  unsigned __int64 celem; // rsi
  int v5; // r12d
  HRESULT v6; // eax
  unsigned __int64 i; // r14
  _RTL_SRWLOCK *v8; // rax
  unsigned __int64 j; // r14
  unsigned __int64 v10; // r13
  _RTL_SRWLOCK *v11; // rcx
  HANDLE CurrentThread; // rax
  bool v13; // r12
  unsigned __int64 k; // r14
  const wchar_t *v15; // rcx
  HANDLE v16; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPath; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContent; // [rsp+38h] [rbp-38h] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray sprgWrittenTemplates; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+B8h] [rbp+48h] BYREF

  v1 = 0LL;
  memset(&sprgWrittenTemplates, 0, sizeof(sprgWrittenTemplates));
  parray = 0LL;
  celem = 0LL;
  spStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  v5 = CTemplateDownloadTask::PerformDownload((CTemplateDownloadTask *)a1[1], &spStream.ptr_);
  if ( v5 >= 0 )
  {
    v6 = TemplateDownloadHelpers::ParseResponseAndSaveFiles(
           spStream.ptr_,
           &sprgWrittenTemplates,
           (CTemplateDownloader *)*a1,
           *(_BYTE *)&a1[1][6].0);
    celem = sprgWrittenTemplates._celem;
    v5 = v6;
    parray = sprgWrittenTemplates._parray;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTemplatesLock,
    *a1 + 21);
  for ( i = 0LL; i < celem; ++i )
    TemplateDownloadHelpers::AddTemplateToArray((CSimpleCaseInsensitiveOrdinalStringArray *)&(*a1)[22], parray[i]);
  v8 = a1[1];
  for ( j = 0LL; j < v8[3].Value; ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (CSimpleCaseInsensitiveOrdinalStringArray *)&(*a1)[34],
      *(const wchar_t **)(v8[2].Value + 8 * j));
    v8 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask((CTemplateDownloader *)*a1, a1[1][7].Value);
  v10 = (*a1)[23].Value - (*a1)[2].Value;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
  v11 = a1[1];
  HIDWORD(v11[6].Ptr) = v5;
  SetEvent(v11[8].Ptr);
  CurrentThread = GetCurrentThread();
  v13 = SetThreadPriority(CurrentThread, 0x10000);
  if ( (*a1)[19].0 )
  {
    for ( k = 0LL; k < celem; ++k )
    {
      memset(&spszPath, 0, sizeof(spszPath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
      v15 = parray[k];
      spszPath._cchStringData = -1LL;
      spszPath._cchStringDataCapacity = -1LL;
      if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v15, &spszPath._pszStringData) >= 0 )
      {
        memset(&spszContent, 0, sizeof(spszContent));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
        spszContent._cchStringData = -1LL;
        spszContent._cchStringDataCapacity = -1LL;
        TemplateDownloadHelpers::LoadXamlFromDll(
          spszPath._pszStringData,
          *(_BYTE *)&(*a1)[19].0,
          *((_BYTE *)&(*a1)[19].0 + 1),
          &spszContent._pszStringData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
    }
  }
  if ( v10 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates((CTemplateDownloader *)*a1);
  if ( v13 )
  {
    v16 = GetCurrentThread();
    SetThreadPriority(v16, 0x20000);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  if ( celem )
  {
    do
      CoTaskMemFree(parray[v1++]);
    while ( v1 < celem );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgWrittenTemplates);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgWrittenTemplates);
}
