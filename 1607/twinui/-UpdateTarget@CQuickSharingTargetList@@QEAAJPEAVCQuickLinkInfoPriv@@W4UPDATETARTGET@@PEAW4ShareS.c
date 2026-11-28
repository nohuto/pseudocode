/*
 * XREFs of ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804DA740
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1804D7AB0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D7C80 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D57DC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x1804D9478 (--1-$CLockHGLOBAL@E@@QEAA@XZ.c)
 *     ?DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ @ 0x1804D9B04 (-DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1804D9B84 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1804DA1EC (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1804DA484 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18058A150 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::UpdateTarget(void *a1, CQuickLinkInfoPriv *a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r13d
  unsigned int *v5; // rbx
  CQuickSharingTargetList *v8; // rcx
  int MruDataList; // r14d
  int v10; // eax
  HGLOBAL v11; // rsi
  LPVOID v12; // rax
  struct IMruDataList2 *v13; // rbx
  LPVOID v14; // rdi
  int v15; // eax
  HGLOBAL v16; // rdi
  unsigned int v17; // r13d
  int v18; // r14d
  unsigned int v19; // eax
  CQuickLinkInfoPriv *v20; // rcx
  CQuickLinkInfoPriv *v21; // rcx
  __int64 v23; // [rsp+28h] [rbp-E0h]
  unsigned int v24[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct IMruDataList2 *v25; // [rsp+40h] [rbp-C8h] BYREF
  HGLOBAL v26; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v27; // [rsp+50h] [rbp-B8h]
  _QWORD v28[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v29[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v30[80]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v31; // [rsp+C0h] [rbp-48h]
  char v32[8]; // [rsp+D8h] [rbp-30h] BYREF
  char v33[80]; // [rsp+E0h] [rbp-28h] BYREF
  int v34; // [rsp+130h] [rbp+28h]
  HGLOBAL hMem; // [rsp+188h] [rbp+80h] BYREF
  unsigned int *v36; // [rsp+1A0h] [rbp+98h]

  v36 = a4;
  hMem = a1;
  v4 = 0;
  v25 = 0LL;
  v5 = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  MruDataList = CQuickSharingTargetList::GetMruDataList(v8, &v25);
  if ( MruDataList >= 0 )
  {
    v24[0] = 0;
    hMem = 0LL;
    v10 = CQuickLinkInfoPriv::Serialize(a2, &hMem, v24);
    v11 = hMem;
    MruDataList = v10;
    if ( v10 < 0 )
    {
LABEL_36:
      GlobalFree(v11);
      goto LABEL_37;
    }
    v28[0] = hMem;
    v12 = GlobalLock(hMem);
    v13 = v25;
    v14 = v12;
    v28[1] = v12;
    if ( (*(int (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, HGLOBAL *))(*(_QWORD *)v25 + 48LL))(
           v25,
           v12,
           v24[0],
           &hMem) < 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
          MruDataList = -2147467259;
      }
      else
      {
        MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const WCHAR **)a2);
        if ( MruDataList >= 0 )
        {
          MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                          v13,
                          v14,
                          0xFFFFFFFFLL,
                          v24[0],
                          0LL);
          if ( MruDataList < 0 )
            CQuickLinkInfoPriv::DeleteThumbnailFile(a2);
        }
      }
      goto LABEL_35;
    }
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_35:
        CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)v28);
        v5 = v36;
        goto LABEL_36;
      }
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v29);
      MruDataList = GetQuickLinkAtIndex(v13, (int)hMem, (struct QUICK_LINK_INFO_PRIV *)v30);
      if ( MruDataList >= 0 )
      {
        MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v13 + 72LL))(
                        v13,
                        (unsigned int)hMem);
        if ( MruDataList >= 0 )
          CQuickLinkInfoPriv::DeleteThumbnailFile((CQuickLinkInfoPriv *)v29);
      }
      v21 = (CQuickLinkInfoPriv *)v29;
LABEL_28:
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv(v21);
      goto LABEL_35;
    }
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v32);
    MruDataList = GetQuickLinkAtIndex(v13, (int)hMem, (struct QUICK_LINK_INFO_PRIV *)v33);
    if ( MruDataList < 0 )
    {
LABEL_22:
      v21 = (CQuickLinkInfoPriv *)v32;
      goto LABEL_28;
    }
    v4 = 1;
    v24[1] = 0;
    v26 = 0LL;
    v24[0] = 1;
    *((_DWORD *)a2 + 22) = v34 + 1;
    v15 = CQuickLinkInfoPriv::Serialize(a2, &v26, &v24[1]);
    v16 = v26;
    MruDataList = v15;
    if ( v15 < 0 )
    {
LABEL_21:
      GlobalFree(v16);
      goto LABEL_22;
    }
    v27 = GlobalLock(v26);
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v29);
    v17 = (unsigned int)hMem;
    if ( (int)hMem > 0 )
    {
      do
      {
        v18 = v17 - 1;
        if ( GetQuickLinkAtIndex(v13, v17 - 1, (struct QUICK_LINK_INFO_PRIV *)v30) < 0 )
          break;
        if ( v31 >= *((_DWORD *)a2 + 22) )
          break;
        --v17;
      }
      while ( v18 > 0 );
      v19 = v24[0];
      if ( v17 != (_DWORD)hMem )
        v19 = 3;
      v24[0] = v19;
    }
    MruDataList = CQuickLinkInfoPriv::SaveThumbnailFile((const WCHAR **)a2);
    if ( MruDataList >= 0 )
    {
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                      v13,
                      v27,
                      v17,
                      v24[1],
                      0LL);
      if ( MruDataList < 0 )
      {
        v20 = a2;
        goto LABEL_19;
      }
      MruDataList = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD))(*(_QWORD *)v13 + 72LL))(
                      v13,
                      (unsigned int)((_DWORD)hMem + 1));
      if ( MruDataList >= 0 )
      {
        v20 = (CQuickLinkInfoPriv *)v32;
LABEL_19:
        CQuickLinkInfoPriv::DeleteThumbnailFile(v20);
      }
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v29);
    CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)&v26);
    v4 = v24[0];
    goto LABEL_21;
  }
LABEL_37:
  if ( v5 )
    *v5 = v4;
  if ( MruDataList < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    LODWORD(v23) = a3;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x11u,
      &WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids,
      MruDataList,
      v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)MruDataList;
}
