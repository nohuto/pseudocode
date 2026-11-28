/*
 * XREFs of ?GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805741C8
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateTilesInView@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@Z @ 0x1805700CC (--$EnumerateTilesInView@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@TileDataLayerAppResolverRec.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::GetTilesNeedingLayoutRestore(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v6 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         1LL,
         &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    while ( 1 )
    {
      v8 = v18;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v17) < 0 )
        break;
      v19 = 0LL;
      v9 = v17;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v19);
      v10 = *((_QWORD *)this + 4);
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
      if ( (*(unsigned int (__fastcall **)(char *, __int64, __int64 *))(v10 + 24))((char *)this + 32, v11, &v19) == -2147023728 )
      {
        *(_QWORD *)&v15 = this;
        *((_QWORD *)&v15 + 1) = a3;
        v16 = v17;
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
        v13 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_641009b5848465fbf3423b58de70dfe3_>(
                (__int64)this,
                v12,
                &v15);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5F3,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v19);
    }
    v7 = 0;
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CE,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return v7;
}
