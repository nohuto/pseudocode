/*
 * XREFs of SHInvokeCommandOnBackgroundThread @ 0x18018F16C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x180284000 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180423F30 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18042EED0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802AFC14 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     SHStrDupAsCP @ 0x1804F6924 (SHStrDupAsCP.c)
 */

__int64 __fastcall SHInvokeCommandOnBackgroundThread(
        IStream *a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  __int64 v11; // rdx
  int Error; // ebx
  __int64 v13; // rcx
  LPSTREAM *v14; // rdi
  int v15; // esi
  unsigned __int64 v16; // r9
  DWORD MessagePos; // eax
  SHCT_FLAGS v18; // r8d
  __int64 v20; // [rsp+20h] [rbp-48h]
  LPSTREAM *ppStm[2]; // [rsp+30h] [rbp-38h] BYREF

  Error = CTCoAllocPolicy::Alloc(a1, 1, 0x50uLL, (void **)ppStm);
  if ( Error < 0 )
    return (unsigned int)Error;
  v13 = (__int64)lpWideCharStr;
  v14 = ppStm[0];
  if ( lpWideCharStr )
  {
    v15 = a5;
    Error = SHStrDupAsCP(lpWideCharStr);
  }
  else
  {
    v15 = a5 | 1;
  }
  if ( Error >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      Error = _AllocStringWorker<CTCoAllocPolicy>(v13, v11, a7, v16, v20, (char **)v14 + 5);
    }
    if ( Error >= 0 )
    {
      Error = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, v14);
      if ( Error >= 0 )
      {
        if ( a2 )
          Error = CoMarshalInterThreadInterfaceInStream(&GUID_00000000_0000_0000_c000_000000000046, a2, v14 + 1);
        if ( Error >= 0 )
        {
          v14[3] = a1;
          *((_DWORD *)v14 + 8) = a4 | 0x4000100;
          *((_DWORD *)v14 + 9) = v15 | 0x800;
          MessagePos = GetMessagePos();
          *((_DWORD *)v14 + 13) = SHIWORD(MessagePos);
          *((_DWORD *)v14 + 12) = (__int16)MessagePos;
          LODWORD(ppStm[0]) = 0;
          v18 = 42;
          if ( a2 )
            v18 = 106;
          v14[9] = (LPSTREAM)ppStm;
          if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_DoInvokeVerb, v14, v18, s_DoInvokeVerbSync) )
            goto LABEL_17;
          Error = ResultFromKnownLastError();
          if ( Error == -2147024809 )
          {
            if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_DoInvokeVerb, v14, 0x28u, s_DoInvokeVerbSync) )
            {
LABEL_17:
              Error = (int)ppStm[0];
              v14 = 0LL;
              goto LABEL_18;
            }
            Error = ResultFromKnownLastError();
          }
          if ( Error >= 0 )
            goto LABEL_17;
        }
      }
    }
  }
LABEL_18:
  if ( v14 )
  {
    SafeReleaseMarshalInterface(v14);
    SafeReleaseMarshalInterface(v14 + 1);
    CoTaskMemFree(v14[2]);
    CoTaskMemFree(v14[5]);
    CoTaskMemFree(v14);
  }
  return (unsigned int)Error;
}
