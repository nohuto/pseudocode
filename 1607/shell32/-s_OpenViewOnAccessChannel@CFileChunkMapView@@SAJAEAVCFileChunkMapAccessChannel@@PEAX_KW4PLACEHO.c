/*
 * XREFs of ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x1804A1624
 * Callers:
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804A0CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z @ 0x18049F528 (--$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z.c)
 *     ?IsChunkMapValid@CFileChunkMapView@@QEBA_NPEAX_K@Z @ 0x1804A07F8 (-IsChunkMapValid@CFileChunkMapView@@QEBA_NPEAX_K@Z.c)
 *     ?SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z @ 0x1804A0B60 (-SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z.c)
 *     ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0B98 (-UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_.c)
 *     ?UpdateMapWithFileCompletionState@CFileChunkMapView@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0BC4 (-UpdateMapWithFileCompletionState@CFileChunkMapView@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_00.c)
 *     ?s_OpenFileChunkMapView@CFileChunkMapView@@CAJPEAXPEAPEAXPEAPEAV1@@Z @ 0x1804A1564 (-s_OpenFileChunkMapView@CFileChunkMapView@@CAJPEAXPEAPEAXPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileChunkMapView::s_OpenViewOnAccessChannel(
        struct CFileChunkMapAccessChannel *a1,
        void *a2,
        __int64 a3,
        enum PLACEHOLDER_STATES a4,
        bool a5,
        void **a6,
        struct CFileChunkMapView **a7)
{
  int v9; // r15d
  bool IsChunkMapValid; // si
  int v11; // eax
  struct CFileChunkMapView *v12; // rdi
  int updated; // ebx
  CFileChunkMapAccessChannel *v14; // rsi
  int v15; // eax
  void *v16; // rax
  struct CFileChunkMapView *v18; // [rsp+20h] [rbp-40h] BYREF
  enum PLACEHOLDER_STATES v19; // [rsp+28h] [rbp-38h]
  CFileChunkMapAccessChannel *v20; // [rsp+30h] [rbp-30h]
  void **v21; // [rsp+38h] [rbp-28h]
  struct CFileChunkMapView **v22; // [rsp+40h] [rbp-20h]
  void *v23; // [rsp+48h] [rbp-18h] BYREF

  v23 = 0LL;
  v18 = 0LL;
  v20 = a1;
  v9 = 1;
  *a6 = 0LL;
  IsChunkMapValid = 1;
  v22 = a7;
  v19 = a4;
  *a7 = 0LL;
  v21 = a6;
  v11 = CFileChunkMapView::s_OpenFileChunkMapView(a2, &v23, &v18);
  v12 = v18;
  updated = v11;
  if ( v11 < 0 || a5 )
  {
    if ( v11 == -2147023890 )
    {
      IsChunkMapValid = 0;
      updated = 0;
    }
  }
  else
  {
    IsChunkMapValid = CFileChunkMapView::IsChunkMapValid(v18, a2);
  }
  if ( updated >= 0 )
  {
    if ( !a5 && IsChunkMapValid )
    {
LABEL_19:
      if ( updated >= 0 )
      {
        v16 = v23;
        v23 = 0LL;
        *v21 = v16;
        *v22 = v12;
      }
      goto LABEL_21;
    }
    if ( IsChunkMapValid )
    {
      v14 = v20;
    }
    else
    {
      SafeRelease<CFileChunkMapView>((const void **)&v18);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v23);
      v14 = v20;
      updated = CFileChunkMapAccessChannel::SetMapFileSize(
                  v20,
                  a2,
                  ((((unsigned __int64)(a3 + 0x3FFFF) >> 18) + 7) >> 3) + 31);
      if ( updated < 0 )
        goto LABEL_21;
      v15 = CFileChunkMapView::s_OpenFileChunkMapView(a2, &v23, &v18);
      v12 = v18;
      updated = v15;
    }
    if ( updated >= 0 )
    {
      if ( !a3 || (v19 & 2) != 0 )
        v9 = 2;
      *(_DWORD *)v12 = 2;
      *((_QWORD *)v12 + 1) = 0x40000LL;
      *((_QWORD *)v12 + 2) = a3;
      updated = CFileChunkMapView::UpdateMapWithFileCompletionState();
      if ( updated >= 0 )
      {
        updated = CFileChunkMapAccessChannel::UpdateFileCompletionState(v14, v9);
        goto LABEL_19;
      }
    }
  }
LABEL_21:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v23);
  return (unsigned int)updated;
}
