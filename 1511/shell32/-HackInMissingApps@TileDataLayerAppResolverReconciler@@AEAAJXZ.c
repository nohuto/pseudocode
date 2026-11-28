/*
 * XREFs of ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180156140
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800E5D4C (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180122A00 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x180156ACC (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::HackInMissingApps(TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r15d
  const unsigned __int16 **v6; // rsi
  int ApplicationInformation; // eax
  __int64 v8; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // eax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  __int128 v17; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B8h]
  struct ITileInfo *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[80]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[176]; // [rsp+B8h] [rbp-50h] BYREF
  int v23[8]; // [rsp+168h] [rbp+60h] BYREF
  const WCHAR *v24; // [rsp+188h] [rbp+80h]
  const wchar_t *v25; // [rsp+190h] [rbp+88h]
  _QWORD v26[6]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v27; // [rsp+1C8h] [rbp+C0h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v1 = *((_QWORD *)this + 15);
  v20 = 0LL;
  v24 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v27 = 0LL;
  v25 = L"microsoft.windows.immersivecontrolpanel";
  *((_QWORD *)&v17 + 1) = 0x42A1E36DF44B2A5BLL;
  v26[0] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/resources/TileDisplayName}";
  v26[1] = L"transparent";
  v26[2] = L"light";
  v26[3] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/logo.png}";
  v26[4] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/tinytile.png}";
  v18 = 0xCC1D45FD7315499FuLL;
  v26[5] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/tilesmall.png}";
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  v3 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, (char *)&v17 + 8, &v20);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x39A,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
      &v20);
    v5 = 0;
    v6 = (const unsigned __int16 **)v26;
    while ( 1 )
    {
      *((_QWORD *)&v17 + 1) = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17 + 1);
      ApplicationInformation = VE_CreateApplicationInformation(*(v6 - 2), (char *)&v17 + 8);
      v4 = ApplicationInformation;
      if ( ApplicationInformation < 0 )
        break;
      v19 = 0LL;
      v8 = *((_QWORD *)this + 15);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, struct ITileInfo **))(*(_QWORD *)v8 + 56LL))(
             v8,
             *((_QWORD *)&v17 + 1),
             &pvParam,
             &v19) >= 0
        && v19 )
      {
        if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile(
                    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                    v19) >= 0 )
        {
          v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                  (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                  *((struct ITileManager **)this + 16),
                  *((struct IVisualElementEnumerator **)this + 15));
          v4 = v10;
          if ( v10 < 0 )
          {
            v11 = 934LL;
            goto LABEL_46;
          }
        }
      }
      else
      {
        v12 = *((_QWORD *)this + 16);
        v23[0] = 1187308909;
        v23[1] = 1331318619;
        v23[2] = 616149689;
        v23[3] = -19537959;
        v23[4] = -196400549;
        v23[5] = 1117905773;
        v23[6] = 1930774943;
        v23[7] = -870496771;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *, int, _DWORD, struct ITileInfo **))(*(_QWORD *)v12 + 32LL))(
                v12,
                *((_QWORD *)&v17 + 1),
                *(v6 - 1),
                15LL,
                v23,
                2,
                0,
                &v19);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 946LL;
LABEL_46:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v11,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_47;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0xF00BBu,
                *v6);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 948LL;
LABEL_44:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v15,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v13);
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
LABEL_47:
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
          goto LABEL_49;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0xF003Au,
                v6[1]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 949LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0xF0056u,
                v6[2]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 950LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x40F0001u,
                v6[3]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 951LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x10F0001u,
                v6[4]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 952LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x20F0001u,
                v6[5]);
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 953LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x20F0057u,
                L"true");
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 954LL;
          goto LABEL_44;
        }
        v14 = v6[6];
        if ( v14 )
        {
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x30F0001u,
                  v14);
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 957LL;
            goto LABEL_44;
          }
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x30F0057u,
                  L"true");
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 958LL;
            goto LABEL_44;
          }
        }
        v16 = v6[7];
        if ( v16 )
        {
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x80F0001u,
                  v16);
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 962LL;
            goto LABEL_44;
          }
          v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x80F0057u,
                  L"true");
          v4 = v13;
          if ( v13 < 0 )
          {
            v15 = 963LL;
            goto LABEL_44;
          }
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v21, 2LL, *(v6 - 2));
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 965LL;
          goto LABEL_44;
        }
        v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                *((struct ITileManager **)this + 16),
                *((struct IVisualElementEnumerator **)this + 15));
        v4 = v13;
        if ( v13 < 0 )
        {
          v15 = 966LL;
          goto LABEL_44;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17 + 1);
      ++v5;
      v6 += 10;
      if ( v5 )
      {
        v4 = 0;
        goto LABEL_9;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x39F,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)ApplicationInformation);
LABEL_49:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17 + 1);
LABEL_9:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v22);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return v4;
}
