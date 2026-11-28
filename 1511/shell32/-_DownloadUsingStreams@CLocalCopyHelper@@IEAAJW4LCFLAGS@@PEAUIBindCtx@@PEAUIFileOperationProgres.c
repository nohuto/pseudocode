/*
 * XREFs of ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1802EC674
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1802EBC30 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802EC788 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802EC8F4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180463814 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall CLocalCopyHelper::_DownloadUsingStreams(
        struct _FILETIME *a1,
        unsigned int a2,
        __int64 a3,
        struct IUnknown *a4)
{
  int LocalStream; // ebx
  __int64 v9; // r8
  enum FILE_ERROR_CAUSE_ITEM *v11; // [rsp+28h] [rbp-28h]
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  IStream *v13; // [rsp+40h] [rbp-10h] BYREF

  pstm = 0LL;
  LocalStream = CLocalCopyHelper::_GetLocalStream((CLocalCopyHelper *)a1, 1u, &pstm, a1 + 9);
  if ( LocalStream >= 0 )
  {
    v13 = 0LL;
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1, a2, v9, a3, &v13, &a1[8]);
    if ( LocalStream >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v13);
      LocalStream = SHCopyStreamWithProgress2(v13, pstm, a4, 0LL, 0LL, v11);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pstm);
  return (unsigned int)LocalStream;
}
