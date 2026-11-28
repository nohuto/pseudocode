/*
 * XREFs of ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180458750
 * Callers:
 *     SHELL32_CopyFilePlaceholderToNewFile @ 0x1802C0E90 (SHELL32_CopyFilePlaceholderToNewFile.c)
 *     ?Run@?$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180439260 (-Run@-$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803E7980 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_1803E7980.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803E87D0 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803E8BC0 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803E8F64 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E90A4 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803E94DC (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x1803E9BF0 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180456204 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x180459274 (-NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEA.c)
 *     SetUsnSourceInfoOnStream @ 0x18057BB5C (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 *a3,
        Windows::Internal::FilePlaceholderHelper *a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  const WCHAR *v9; // r12
  BOOL v10; // r13d
  struct IQosRecorder *v11; // rdi
  signed int FilePlaceholderInformation; // r15d
  __int64 v13; // rsi
  __int64 *v14; // rbx
  struct FILE_PLACEHOLDER_INFORMATION *v15; // r8
  DWORD v16; // ebx
  void *v17; // rcx
  SIZE_T v18; // r8
  int v19; // eax
  struct IFilePlaceholderCallback *v20; // rdx
  void *v21; // rsi
  __int64 v22; // r12
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rax
  Windows::Internal::FilePlaceholderHelper *v25; // r14
  Windows::Internal::FilePlaceholderHelper *v28; // [rsp+48h] [rbp-79h] BYREF
  IStream *ppstm; // [rsp+50h] [rbp-71h] BYREF
  struct IQosRecorder *v30; // [rsp+58h] [rbp-69h] BYREF
  IStream *pstm; // [rsp+60h] [rbp-61h] BYREF
  CNestableFilePlaceholderCallback *v32; // [rsp+68h] [rbp-59h] BYREF
  void *pv; // [rsp+70h] [rbp-51h] BYREF
  Windows::Internal::FilePlaceholderHelper *v34; // [rsp+78h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-41h] BYREF
  _FILETIME v36; // [rsp+88h] [rbp-39h] BYREF
  struct IUnknown v37; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp-21h]

  v28 = a4;
  v9 = a2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = 0;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
  CreateQosRecorder(a1, (__int64)v9, 51004, (__int64 **)&v30);
  v11 = v30;
  if ( v30 )
    (*(void (__fastcall **)(struct IQosRecorder *, _QWORD))(*(_QWORD *)v30 + 40LL))(v30, a7);
  v32 = 0LL;
  FilePlaceholderInformation = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                                 &v32,
                                 (struct IUnknown **)&v28);
  if ( FilePlaceholderInformation >= 0 )
  {
    FilePlaceholderInformation = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)((char *)v32 + 8));
    if ( FilePlaceholderInformation >= 0 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
      FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                                     (__int64)a3,
                                     0LL,
                                     1,
                                     0,
                                     (__int64)v32,
                                     (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
                                     &pstm,
                                     (__int64)v11);
      RecordApiQosResult((__int64)v11, 0x20B606Au, FilePlaceholderInformation, 0LL, 0LL);
      if ( FilePlaceholderInformation < 0 )
      {
LABEL_33:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
        goto LABEL_34;
      }
      v13 = *a3;
      pv = &v34;
      v34 = 0LL;
      v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *((__int64 **)&pv);
      FilePlaceholderInformation = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v13 + 64))(a3, v14);
      if ( FilePlaceholderInformation < 0
        || (FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::NamedPropertyStore_GetFilePlaceholderInformation(
                                           v34,
                                           &v37,
                                           v15),
            FilePlaceholderInformation < 0) )
      {
LABEL_32:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
        goto LABEL_33;
      }
      v16 = 50;
      if ( a6 )
      {
        if ( a6 == 1 )
          v16 = 4146;
      }
      else
      {
        v10 = 1;
      }
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
      FilePlaceholderInformation = SHCreateStreamOnFileEx(v9, v16, 0, v10, 0LL, &ppstm);
      if ( FilePlaceholderInformation >= 0 )
      {
        FilePlaceholderInformation = SetUsnSourceInfoOnStream(ppstm, a5);
        if ( FilePlaceholderInformation >= 0 )
        {
          GetSystemTimeAsFileTime(&v36);
          v18 = v38;
          pv = 0LL;
          if ( v38 > 0x100000 )
            v18 = 0x100000LL;
          v19 = CTCoAllocPolicy::Alloc(v17, 1, v18, &pv);
          v21 = pv;
          FilePlaceholderInformation = v19;
          if ( v19 < 0 )
          {
LABEL_26:
            v24 = v38;
          }
          else
          {
            v22 = 0LL;
            v23 = 0LL;
            while ( 1 )
            {
              v24 = v38;
              if ( v23 >= v38 )
                break;
              v25 = v28;
              FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                             v28,
                                             v20);
              if ( FilePlaceholderInformation >= 0 )
              {
                v22 = v38 - v23;
                if ( v38 - v23 > 0x100000 )
                  v22 = 0x100000LL;
                FilePlaceholderInformation = IStream_Read(pstm, v21, v22);
                if ( FilePlaceholderInformation >= 0 )
                {
                  FilePlaceholderInformation = IStream_Write(ppstm, v21, v22);
                  if ( FilePlaceholderInformation >= 0 )
                    (*(void (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, unsigned __int64, unsigned __int64))(*(_QWORD *)v25 + 32LL))(
                      v28,
                      v23,
                      v38);
                }
              }
              v23 += v22;
              if ( FilePlaceholderInformation < 0 )
                goto LABEL_26;
            }
          }
          RecordApiQosResult((__int64)v11, 0x20B6071u, FilePlaceholderInformation, &v36, v24);
          CoTaskMemFree(v21);
          if ( FilePlaceholderInformation >= 0 )
            goto LABEL_31;
          v9 = a2;
        }
        if ( v10 )
          DeleteFileW(v9);
      }
LABEL_31:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
      goto LABEL_32;
    }
  }
LABEL_34:
  SetScenarioQosResult(v11, FilePlaceholderInformation, &SystemTimeAsFileTime);
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
  return (unsigned int)FilePlaceholderInformation;
}
