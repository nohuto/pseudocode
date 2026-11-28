/*
 * XREFs of _lambda_0e9a4d9f7741092d9588b6c6c621e66e_::operator() @ 0x180085360
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180085350 (-Run@-$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180039C70 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0e9a4d9f7741092d9588b6c6c621e66e_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  TileDataLayerLookup *Ptr; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  RTL_SRWLOCK *v7; // rax
  TileDataLayerLookup *v8; // rbx
  const unsigned __int16 *v9; // rdx
  int (__fastcall *v10)(TileDataLayerLookup *, const unsigned __int16 *, struct ITileInfo **); // rax
  int App; // eax
  int updated; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  struct ITileInfo *v18; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(*a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v14 = (unsigned int)v2;
    v15 = 1994LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v14);
    goto LABEL_12;
  }
  Ptr = (TileDataLayerLookup *)(*a1)[12].Ptr;
  v5 = *(__int64 (**)(void))(*(_QWORD *)Ptr + 64LL);
  if ( (char *)v5 == (char *)TileDataLayerLookup::EnsureInitialized )
    v6 = TileDataLayerLookup::EnsureInitialized(Ptr);
  else
    v6 = v5();
  v3 = v6;
  if ( v6 < 0 )
  {
    v14 = (unsigned int)v6;
    v15 = 1995LL;
    goto LABEL_18;
  }
  wil::srwlock::lock_shared(*a1 + 19, &SRWLock);
  v7 = *a1;
  v18 = 0LL;
  v8 = (TileDataLayerLookup *)v7[12].Ptr;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
  v9 = (const unsigned __int16 *)a1[1];
  v10 = *(int (__fastcall **)(TileDataLayerLookup *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v8 + 40LL);
  if ( v10 == TileDataLayerLookup::GetApp )
    App = TileDataLayerLookup::GetApp(v8, v9, &v18);
  else
    App = v10(v8, v9, &v18);
  if ( App >= 0
    || (Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18),
        updated = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *, struct ITileInfo **))(*a1)[4].Ptr + 4))(
                    *a1 + 4,
                    a1[1],
                    &v18),
        v3 = updated,
        updated >= 0) )
  {
    updated = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(
                (TileDataLayerAppResolverReconciler *)*a1,
                (const unsigned __int16 *)a1[1],
                v18,
                *((_BYTE *)a1 + 16) != 0);
    v3 = updated;
    if ( updated >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v16 = 2004LL;
  }
  else
  {
    v16 = 2001LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)updated);
LABEL_10:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_12:
  CoTaskMemFree(a1[1]);
  return v3;
}
