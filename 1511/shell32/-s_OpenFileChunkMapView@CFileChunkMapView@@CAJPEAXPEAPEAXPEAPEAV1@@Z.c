/*
 * XREFs of ?s_OpenFileChunkMapView@CFileChunkMapView@@CAJPEAXPEAPEAXPEAPEAV1@@Z @ 0x180498564
 * Callers:
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x180498624 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileChunkMapView::s_OpenFileChunkMapView(void *a1, void **a2, struct CFileChunkMapView **a3)
{
  void *v5; // rdi
  signed int Error; // ebx
  struct CFileChunkMapView *v7; // rax
  HANDLE FileMappingW; // [rsp+30h] [rbp-28h] BYREF

  FileMappingW = CreateFileMappingW(a1, 0LL, 4u, 0, 0, 0LL);
  v5 = FileMappingW;
  if ( FileMappingW )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v7 = (struct CFileChunkMapView *)MapViewOfFile(FileMappingW, 2u, 0, 0, 0LL);
    *a3 = v7;
    if ( v7 )
    {
      Error = 0;
LABEL_8:
      FileMappingW = 0LL;
      *a2 = v5;
      goto LABEL_9;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_8;
  }
LABEL_9:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&FileMappingW);
  return (unsigned int)Error;
}
