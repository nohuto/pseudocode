/*
 * XREFs of ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803D6CC4
 * Callers:
 *     SHELL32_CopyFilePlaceholderToNewFile @ 0x18025DA80 (SHELL32_CopyFilePlaceholderToNewFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18037D98C (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ??0CNestableFilePlaceholderCallback@@QEAA@XZ @ 0x1803D651C (--0CNestableFilePlaceholderCallback@@QEAA@XZ.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D67E0 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803D76CC (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D7B8C (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x1803D7BAC (-NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEA.c)
 *     ?RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z @ 0x1803D7EFC (-RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z.c)
 *     SetUsnSourceInfoOnStream @ 0x1804BE714 (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        struct IUnknown *a4,
        unsigned int a5,
        int a6)
{
  __int64 v9; // r14
  CNestableFilePlaceholderCallback *v10; // rax
  HRESULT FilePlaceholderInformation; // esi
  struct FILE_PLACEHOLDER_INFORMATION *v12; // r8
  int v13; // r15d
  DWORD v14; // edx
  void *v15; // rcx
  SIZE_T v16; // r8
  int v17; // eax
  struct IFilePlaceholderCallback *v18; // rdx
  void *v19; // rdi
  unsigned __int64 v20; // rbx
  CNestableFilePlaceholderCallback *v22; // [rsp+40h] [rbp-61h] BYREF
  CNestableFilePlaceholderCallback *v23; // [rsp+48h] [rbp-59h] BYREF
  IStream *ppstm; // [rsp+50h] [rbp-51h] BYREF
  Windows::Internal::FilePlaceholderHelper *v25; // [rsp+58h] [rbp-49h] BYREF
  IStream *pstm; // [rsp+60h] [rbp-41h] BYREF
  void *pv; // [rsp+68h] [rbp-39h] BYREF
  struct IUnknown v28; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-21h]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-11h] BYREF
  _FILETIME v31; // [rsp+98h] [rbp-9h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v23);
  v23 = 0LL;
  v10 = (CNestableFilePlaceholderCallback *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 )
  {
    v22 = CNestableFilePlaceholderCallback::CNestableFilePlaceholderCallback(v10);
    FilePlaceholderInformation = CNestableFilePlaceholderCallback::RuntimeClassInitialize(v22, a4);
    if ( FilePlaceholderInformation >= 0 )
    {
      if ( v22 )
        _InterlockedIncrement((volatile signed __int32 *)v22 + 17);
      v23 = v22;
      Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v22);
      FilePlaceholderInformation = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v22);
    }
    if ( FilePlaceholderInformation >= 0 )
    {
      FilePlaceholderInformation = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)((char *)v23 + 8));
      if ( FilePlaceholderInformation >= 0 )
      {
        pstm = 0LL;
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&pstm);
        FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                                       a3,
                                       0LL,
                                       1LL);
        if ( FilePlaceholderInformation >= 0 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          FilePlaceholderInformation = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FilePlaceholderHelper **))(*(_QWORD *)a3 + 64LL))(
                                         a3,
                                         &v25);
          if ( FilePlaceholderInformation >= 0 )
          {
            FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::NamedPropertyStore_GetFilePlaceholderInformation(
                                           v25,
                                           &v28,
                                           v12);
            if ( FilePlaceholderInformation >= 0 )
            {
              ppstm = 0LL;
              Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&ppstm);
              v13 = a6;
              v14 = 4146;
              if ( a6 != 1 )
                v14 = 50;
              FilePlaceholderInformation = SHCreateStreamOnFileEx(a2, v14, 0, a6 == 0, 0LL, &ppstm);
              if ( FilePlaceholderInformation >= 0 )
              {
                FilePlaceholderInformation = SetUsnSourceInfoOnStream(ppstm, a5);
                if ( FilePlaceholderInformation < 0 )
                  goto LABEL_31;
                GetSystemTimeAsFileTime(&v31);
                v16 = v29;
                pv = 0LL;
                if ( v29 > 0x100000 )
                  v16 = 0x100000LL;
                v17 = CTCoAllocPolicy::Alloc(v15, 1, v16, &pv);
                v19 = pv;
                FilePlaceholderInformation = v17;
                if ( v17 >= 0 )
                {
                  v20 = 0LL;
                  do
                  {
                    if ( v20 >= v29 )
                      break;
                    FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                                   (Windows::Internal::FilePlaceholderHelper *)a4,
                                                   v18);
                    if ( FilePlaceholderInformation >= 0 )
                    {
                      v9 = v29 - v20;
                      if ( v29 - v20 > 0x100000 )
                        v9 = 0x100000LL;
                      FilePlaceholderInformation = IStream_Read(pstm, v19, v9);
                      if ( FilePlaceholderInformation >= 0 )
                      {
                        FilePlaceholderInformation = IStream_Write(ppstm, v19, v9);
                        if ( FilePlaceholderInformation >= 0 )
                          ((void (__fastcall *)(struct IUnknown *, unsigned __int64, unsigned __int64))a4->lpVtbl[1].AddRef)(
                            a4,
                            v20,
                            v29);
                      }
                    }
                    v20 += v9;
                  }
                  while ( FilePlaceholderInformation >= 0 );
                  v13 = a6;
                }
                CoTaskMemFree(v19);
                if ( FilePlaceholderInformation < 0 )
                {
LABEL_31:
                  if ( !v13 )
                    DeleteFileW(a2);
                }
              }
              Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&ppstm);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        }
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&pstm);
      }
    }
  }
  else
  {
    FilePlaceholderInformation = -2147024882;
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v23);
  return (unsigned int)FilePlaceholderInformation;
}
