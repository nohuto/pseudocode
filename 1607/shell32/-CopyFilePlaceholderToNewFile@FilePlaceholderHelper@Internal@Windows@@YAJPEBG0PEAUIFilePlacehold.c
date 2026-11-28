/*
 * XREFs of ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1804632D4
 * Callers:
 *     SHELL32_CopyFilePlaceholderToNewFile @ 0x18030C7D0 (SHELL32_CopyFilePlaceholderToNewFile.c)
 *     ?Run@?$CTaskWrapper@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180456590 (-Run@-$CTaskWrapper@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18040D080 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_18040D080.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040DC20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x18040E008 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18040E384 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18040E4D4 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x18040E878 (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x18040EF34 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460F44 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x180464148 (-NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEA.c)
 *     SetUsnSourceInfoOnStream @ 0x180554C08 (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        Windows::Internal::FilePlaceholderHelper *a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  const WCHAR *v9; // r15
  struct IQosRecorder *v10; // rdi
  signed int FilePlaceholderInformation; // r14d
  struct FILE_PLACEHOLDER_INFORMATION *v12; // r8
  BOOL v13; // r12d
  DWORD v14; // ebx
  void *v15; // rcx
  SIZE_T v16; // r8
  int v17; // eax
  struct IFilePlaceholderCallback *v18; // rdx
  void *v19; // rsi
  __int64 v20; // r15
  unsigned __int64 v21; // rbx
  Windows::Internal::FilePlaceholderHelper *v22; // r13
  unsigned __int64 v23; // rax
  Windows::Internal::FilePlaceholderHelper *v26; // [rsp+48h] [rbp-79h] BYREF
  IStream *ppstm; // [rsp+50h] [rbp-71h] BYREF
  Windows::Internal::FilePlaceholderHelper *v28; // [rsp+58h] [rbp-69h] BYREF
  IStream *pstm; // [rsp+60h] [rbp-61h] BYREF
  CNestableFilePlaceholderCallback *v30; // [rsp+68h] [rbp-59h] BYREF
  struct IQosRecorder *v31; // [rsp+70h] [rbp-51h] BYREF
  void *pv; // [rsp+78h] [rbp-49h] BYREF
  _FILETIME v33; // [rsp+80h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-39h] BYREF
  struct IUnknown v35; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v36; // [rsp+A0h] [rbp-21h]

  v26 = a4;
  v9 = a2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  CreateQosRecorder(a1, (__int64)v9, 51004, (void **)&v31);
  v10 = v31;
  if ( v31 )
    (*(void (__fastcall **)(struct IQosRecorder *, _QWORD))(*(_QWORD *)v31 + 40LL))(v31, a7);
  v30 = 0LL;
  FilePlaceholderInformation = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                                 &v30,
                                 (struct IUnknown **)&v26);
  if ( FilePlaceholderInformation >= 0 )
  {
    FilePlaceholderInformation = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)((char *)v30 + 8));
    if ( FilePlaceholderInformation >= 0 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
      FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                                     a3,
                                     0LL,
                                     1,
                                     0,
                                     (__int64)v30,
                                     (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
                                     &pstm,
                                     (__int64)v10);
      RecordApiQosResult((__int64)v10, 0x20B606Au, FilePlaceholderInformation, 0LL, 0LL);
      if ( FilePlaceholderInformation < 0 )
      {
LABEL_33:
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
        goto LABEL_34;
      }
      v28 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      FilePlaceholderInformation = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FilePlaceholderHelper **))(*(_QWORD *)a3 + 64LL))(
                                     a3,
                                     &v28);
      if ( FilePlaceholderInformation < 0
        || (FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::NamedPropertyStore_GetFilePlaceholderInformation(
                                           v28,
                                           &v35,
                                           v12),
            FilePlaceholderInformation < 0) )
      {
LABEL_32:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        goto LABEL_33;
      }
      if ( a6 )
      {
        v14 = 50;
        v13 = 0;
        if ( a6 == 1 )
          v14 = 4146;
      }
      else
      {
        v13 = 1;
        v14 = 50;
      }
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
      FilePlaceholderInformation = SHCreateStreamOnFileEx(v9, v14, 0, v13, 0LL, &ppstm);
      if ( FilePlaceholderInformation >= 0 )
      {
        FilePlaceholderInformation = SetUsnSourceInfoOnStream(ppstm, a5);
        if ( FilePlaceholderInformation >= 0 )
        {
          GetSystemTimeAsFileTime(&v33);
          v16 = v36;
          pv = 0LL;
          if ( v36 > 0x100000 )
            v16 = 0x100000LL;
          v17 = CTCoAllocPolicy::Alloc(v15, 1, v16, &pv);
          v19 = pv;
          FilePlaceholderInformation = v17;
          if ( v17 < 0 )
          {
LABEL_26:
            v23 = v36;
          }
          else
          {
            v20 = 0LL;
            v21 = 0LL;
            v22 = v26;
            while ( 1 )
            {
              v23 = v36;
              if ( v21 >= v36 )
                break;
              FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                             v22,
                                             v18);
              if ( FilePlaceholderInformation >= 0 )
              {
                v20 = v36 - v21;
                if ( v36 - v21 > 0x100000 )
                  v20 = 0x100000LL;
                FilePlaceholderInformation = IStream_Read(pstm, v19, v20);
                if ( FilePlaceholderInformation >= 0 )
                {
                  FilePlaceholderInformation = IStream_Write(ppstm, v19, v20);
                  if ( FilePlaceholderInformation >= 0 )
                    (*(void (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, unsigned __int64, unsigned __int64))(*(_QWORD *)v22 + 32LL))(
                      v22,
                      v21,
                      v36);
                }
              }
              v21 += v20;
              if ( FilePlaceholderInformation < 0 )
                goto LABEL_26;
            }
          }
          RecordApiQosResult((__int64)v10, 0x20B6071u, FilePlaceholderInformation, &v33, v23);
          CoTaskMemFree(v19);
          if ( FilePlaceholderInformation >= 0 )
            goto LABEL_31;
          v9 = a2;
        }
        if ( v13 )
          DeleteFileW(v9);
      }
LABEL_31:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppstm);
      goto LABEL_32;
    }
  }
LABEL_34:
  SetScenarioQosResult(v10, FilePlaceholderInformation, &SystemTimeAsFileTime);
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  return (unsigned int)FilePlaceholderInformation;
}
