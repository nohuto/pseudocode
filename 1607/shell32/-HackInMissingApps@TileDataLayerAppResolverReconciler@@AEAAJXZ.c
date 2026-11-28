/*
 * XREFs of ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180180E80
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x1800366E4 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x180038FFC (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18003954C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1801816D8 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::HackInMissingApps(TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r14d
  const unsigned __int16 **v6; // rdi
  int ApplicationInformation; // eax
  __int64 v8; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  __int64 v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct ITileInfo *v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v20[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[176]; // [rsp+C0h] [rbp-40h] BYREF
  int v22[8]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v23; // [rsp+190h] [rbp+90h]
  const wchar_t *v24; // [rsp+198h] [rbp+98h]
  _QWORD v25[6]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v26; // [rsp+1D0h] [rbp+D0h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v1 = *((_QWORD *)this + 20);
  v19 = 0LL;
  v23 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v26 = 0LL;
  v24 = L"microsoft.windows.immersivecontrolpanel";
  v17[0] = 0x42A1E36DF44B2A5BLL;
  v25[0] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/resources/TileDisplayName}";
  v25[1] = L"transparent";
  v25[2] = L"light";
  v25[3] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/logo.png}";
  v25[4] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/tinytile.png}";
  v17[1] = 0xCC1D45FD7315499FuLL;
  v25[5] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/tilesmall.png}";
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, v17, &v19);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D6,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
      &v19);
    v5 = 0;
    v6 = (const unsigned __int16 **)v25;
    while ( 1 )
    {
      v17[0] = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v17);
      ApplicationInformation = VE_CreateApplicationInformation(*(v6 - 2), v17);
      v4 = ApplicationInformation;
      if ( ApplicationInformation < 0 )
        break;
      v18 = 0LL;
      v8 = *((_QWORD *)this + 20);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
      if ( (*(int (__fastcall **)(__int64, __int64, const WCHAR *, struct ITileInfo **))(*(_QWORD *)v8 + 56LL))(
             v8,
             v17[0],
             &pszPath,
             &v18) >= 0
        && v18 )
      {
        if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile(
                    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
                    v18) >= 0 )
        {
          v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                  (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
                  *((struct ITileManager **)this + 21),
                  *((struct IVisualElementEnumerator **)this + 20));
          v4 = v10;
          if ( v10 < 0 )
          {
            v11 = 994LL;
            goto LABEL_46;
          }
        }
      }
      else
      {
        v12 = *((_QWORD *)this + 21);
        v22[0] = 1187308909;
        v22[1] = 1331318619;
        v22[2] = 616149689;
        v22[3] = -19537959;
        v22[4] = -196400549;
        v22[5] = 1117905773;
        v22[6] = 1930774943;
        v22[7] = -870496771;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int *, int, _DWORD, struct ITileInfo **))(*(_QWORD *)v12 + 32LL))(
                v12,
                v17[0],
                *(v6 - 1),
                15LL,
                v22,
                2,
                0,
                &v18);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 1006LL;
LABEL_46:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_47;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
          (__int64 *)&v18);
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0xF00BBu,
                *v6);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1008LL;
LABEL_44:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v13);
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
LABEL_47:
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
          goto LABEL_49;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0xF003Au,
                v6[1]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1009LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0xF0056u,
                v6[2]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1010LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0x40F0001u,
                v6[3]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1011LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0x10F0001u,
                v6[4]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1012LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0x20F0001u,
                v6[5]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1013LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                0x20F0057u,
                L"true");
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1014LL;
          goto LABEL_44;
        }
        v14 = v6[6];
        if ( v14 )
        {
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                  0x30F0001u,
                  v14);
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 1017LL;
            goto LABEL_44;
          }
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                  0x30F0057u,
                  L"true");
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 1018LL;
            goto LABEL_44;
          }
        }
        v16 = v6[7];
        if ( v16 )
        {
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                  0x80F0001u,
                  v16);
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 1022LL;
            goto LABEL_44;
          }
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                  0x80F0057u,
                  L"true");
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 1023LL;
            goto LABEL_44;
          }
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v20, 2LL, *(v6 - 2));
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1025LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
                *((struct ITileManager **)this + 21),
                *((struct IVisualElementEnumerator **)this + 20));
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 1026LL;
          goto LABEL_44;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v17);
      ++v5;
      v6 += 10;
      if ( v5 )
      {
        v4 = 0;
        goto LABEL_9;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DB,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)ApplicationInformation);
LABEL_49:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v17);
LABEL_9:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v21);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return v4;
}
