/*
 * XREFs of ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180463814
 * Callers:
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1802EC674 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 *     DataObj_SaveToFile @ 0x18042E928 (DataObj_SaveToFile.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x180447A8C (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x18045852C (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationProgressSink@@_K33@Z @ 0x180463B10 (-_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationP.c)
 */

__int64 __fastcall SHCopyStreamWithProgress2(
        struct IStream *a1,
        struct IStream *a2,
        struct IUnknown *a3,
        ULARGE_INTEGER a4,
        union _ULARGE_INTEGER a5)
{
  union _ULARGE_INTEGER v5; // rbx
  struct IStream *v8; // r12
  int updated; // r14d
  unsigned __int64 v10; // rdi
  __int64 LowPart; // rcx
  char v12; // r15
  unsigned int v13; // ebx
  char *v14; // r12
  int v16; // [rsp+40h] [rbp-49h]
  unsigned int v18; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+54h] [rbp-35h] BYREF
  unsigned __int64 pvData; // [rsp+58h] [rbp-31h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp-29h] BYREF
  void *v22; // [rsp+68h] [rbp-21h] BYREF
  struct IProgressDialog *v23; // [rsp+70h] [rbp-19h] BYREF
  struct ITransferAdviseSink *v24; // [rsp+78h] [rbp-11h] BYREF
  struct IFileOperationProgressSink *v25; // [rsp+80h] [rbp-9h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp-1h] BYREF

  v5 = a4;
  pui = a4;
  v8 = a1;
  if ( a4.QuadPart || (updated = IStream_Size(a1, &pui), updated >= 0) && (v5 = pui, pui.QuadPart) )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))a2->lpVtbl->SetSize)(a2, (union _ULARGE_INTEGER)v5.QuadPart);
    pcbData = 4;
    v10 = 0LL;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"CopyBufferSize",
           0x18u,
           0LL,
           &pvData,
           &pcbData)
      || (LowPart = (unsigned int)pvData, (unsigned int)(pvData - 0x2000) > 0xFE000) )
    {
      LowPart = 0x40000LL;
      LODWORD(pvData) = 0x40000;
    }
    if ( !pui.HighPart )
    {
      if ( pui.LowPart < (unsigned int)LowPart )
        LowPart = pui.LowPart;
      LODWORD(pvData) = LowPart;
    }
    v22 = 0LL;
    updated = CTLocalAllocPolicy::Alloc((void *)LowPart, 64, (unsigned int)LowPart, &v22);
    if ( updated >= 0 )
    {
      v24 = 0LL;
      v23 = 0LL;
      v25 = 0LL;
      if ( a3
        && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ITransferAdviseSink **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
             &v24) < 0
        && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IProgressDialog **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
             &v23) < 0 )
      {
        ((void (__fastcall *)(struct IUnknown *, GUID *, struct IFileOperationProgressSink **))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
          &v25);
      }
      v12 = 0;
      do
      {
        if ( v12 )
          break;
        updated = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, unsigned int *))v8->lpVtbl->Read)(
                    v8,
                    v22,
                    (unsigned int)pvData,
                    &v19);
        if ( updated < 0 )
          goto LABEL_34;
        v13 = v19;
        if ( v19 )
        {
          if ( v10 + v19 > pui.QuadPart )
          {
            v13 = pui.LowPart - v10;
            v19 = pui.LowPart - v10;
          }
          v14 = (char *)v22;
          while ( v13 )
          {
            updated = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, unsigned int *))a2->lpVtbl->Write)(
                        a2,
                        v14,
                        v13,
                        &v18);
            if ( updated < 0 )
              goto LABEL_34;
            v19 -= v18;
            v10 += v18;
            v14 += v18;
            updated = _CopyStreamUpdateProgress(v23, v24, v25, v10, pui.QuadPart, a5.QuadPart);
            if ( updated < 0 )
              break;
            v13 = v19;
          }
          v8 = a1;
        }
        else
        {
          v12 = 1;
        }
      }
      while ( updated >= 0 );
      if ( updated >= 0 )
      {
        updated = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64))a2->lpVtbl->SetSize)(a2, v10);
        if ( updated < 0 && v16 < 0 )
          updated = 0;
      }
LABEL_34:
      if ( v25 )
        ((void (__fastcall *)(struct IFileOperationProgressSink *))v25->lpVtbl->Release)(v25);
      if ( v23 )
        ((void (__fastcall *)(struct IProgressDialog *))v23->lpVtbl->SetTitle)(v23);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v22);
  }
  return (unsigned int)updated;
}
