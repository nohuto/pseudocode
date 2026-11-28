/*
 * XREFs of ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18047E434
 * Callers:
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x180357C68 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 *     DataObj_SaveToFile @ 0x180449A98 (DataObj_SaveToFile.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x18044A1E0 (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x1804630B0 (-CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationProgressSink@@_K33@Z @ 0x18047E700 (-_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationP.c)
 */

__int64 __fastcall SHCopyStreamWithProgress2(
        struct IStream *a1,
        struct IStream *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER a4,
        union _ULARGE_INTEGER a5)
{
  int updated; // esi
  int v9; // eax
  __int64 v10; // rcx
  char v11; // r14
  unsigned __int64 v12; // rbx
  unsigned int v13; // eax
  char *v14; // r15
  int v16; // [rsp+40h] [rbp-39h]
  unsigned int v17; // [rsp+44h] [rbp-35h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-31h] BYREF
  _DWORD pvData[3]; // [rsp+4Ch] [rbp-2Dh] BYREF
  void *v20; // [rsp+58h] [rbp-21h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-19h] BYREF
  struct IFileOperationProgressSink *v22; // [rsp+68h] [rbp-11h] BYREF
  struct IProgressDialog *v23; // [rsp+70h] [rbp-9h] BYREF
  struct ITransferAdviseSink *v24; // [rsp+78h] [rbp-1h] BYREF

  *(union _ULARGE_INTEGER *)&pvData[1] = a4;
  if ( a4.QuadPart
    || (updated = IStream_Size(a1, (ULARGE_INTEGER *)&pvData[1]), updated >= 0)
    && (a4 = *(union _ULARGE_INTEGER *)&pvData[1], *(_QWORD *)&pvData[1]) )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))a2->lpVtbl->SetSize)(a2, (union _ULARGE_INTEGER)a4.QuadPart);
    pcbData = 4;
    v16 = v9;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"CopyBufferSize",
           0x18u,
           0LL,
           pvData,
           &pcbData)
      || (v10 = pvData[0], (unsigned int)(pvData[0] - 0x2000) > 0xFE000) )
    {
      v10 = 0x40000LL;
      pvData[0] = 0x40000;
    }
    if ( !pvData[2] )
    {
      if ( pvData[1] < (unsigned int)v10 )
        v10 = pvData[1];
      pvData[0] = v10;
    }
    v20 = 0LL;
    updated = CTLocalAllocPolicy::Alloc((void *)v10, 64, (unsigned int)v10, &v20);
    if ( updated >= 0 )
    {
      v24 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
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
          &v22);
      }
      v11 = 0;
      v12 = 0LL;
      do
      {
        if ( v11 )
          break;
        updated = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, unsigned int *))a1->lpVtbl->Read)(
                    a1,
                    v20,
                    pvData[0],
                    &v18);
        if ( updated < 0 )
          goto LABEL_33;
        v13 = v18;
        if ( v18 )
        {
          if ( v12 + v18 > *(_QWORD *)&pvData[1] )
          {
            v13 = pvData[1] - v12;
            v18 = pvData[1] - v12;
          }
          v14 = (char *)v20;
          while ( v13 )
          {
            updated = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, unsigned int *))a2->lpVtbl->Write)(
                        a2,
                        v14,
                        v13,
                        &v17);
            if ( updated < 0 )
              goto LABEL_33;
            v18 -= v17;
            v12 += v17;
            v14 += v17;
            updated = _CopyStreamUpdateProgress(v23, v24, v22, v12, *(unsigned __int64 *)&pvData[1], a5.QuadPart);
            if ( updated < 0 )
              break;
            v13 = v18;
          }
        }
        else
        {
          v11 = 1;
        }
      }
      while ( updated >= 0 );
      if ( updated >= 0 )
      {
        updated = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64))a2->lpVtbl->SetSize)(a2, v12);
        if ( updated < 0 && v16 < 0 )
          updated = 0;
      }
LABEL_33:
      if ( v22 )
        ((void (__fastcall *)(struct IFileOperationProgressSink *))v22->lpVtbl->Release)(v22);
      if ( v23 )
        ((void (__fastcall *)(struct IProgressDialog *))v23->lpVtbl->SetTitle)(v23);
      if ( v24 )
        ((void (__fastcall *)(struct ITransferAdviseSink *))v24->lpVtbl->Release)(v24);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v20);
  }
  return (unsigned int)updated;
}
