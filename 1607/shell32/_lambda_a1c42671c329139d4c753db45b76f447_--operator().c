/*
 * XREFs of _lambda_a1c42671c329139d4c753db45b76f447_::operator() @ 0x18003A894
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003B350 (-Run@-$CTaskWrapper@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800375A4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a1c42671c329139d4c753db45b76f447_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  TileDataLayerLookup *v4; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  TileDataLayerLookup *v7; // rcx
  __int64 (*v8)(void); // rax
  int v9; // eax
  int updated; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(*(RTL_SRWLOCK **)a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v12 = (unsigned int)v2;
    v13 = 2032LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v12,
      v14);
    goto LABEL_12;
  }
  v4 = *(TileDataLayerLookup **)(*(_QWORD *)a1 + 96LL);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 64LL);
  if ( (char *)v5 == (char *)TileDataLayerLookup::EnsureInitialized )
    v6 = TileDataLayerLookup::EnsureInitialized(v4);
  else
    v6 = v5();
  v3 = v6;
  if ( v6 < 0 )
  {
    v13 = 2033LL;
LABEL_18:
    v12 = v3;
    goto LABEL_19;
  }
  v7 = *(TileDataLayerLookup **)(*(_QWORD *)a1 + 112LL);
  v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 64LL);
  if ( (char *)v8 == (char *)TileDataLayerLookup::EnsureInitialized )
    v9 = TileDataLayerLookup::EnsureInitialized(v7);
  else
    v9 = v8();
  v3 = v9;
  if ( v9 < 0 )
  {
    v13 = 2034LL;
    goto LABEL_18;
  }
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 152LL, &SRWLock);
  updated = TileDataLayerAppResolverReconciler::UpdateJumpList(
              *(TileDataLayerAppResolverReconciler **)a1,
              *(const unsigned __int16 **)(a1 + 8));
  v3 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F5,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)updated,
      v14);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_12:
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  return v3;
}
