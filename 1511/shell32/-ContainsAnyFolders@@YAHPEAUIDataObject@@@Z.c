/*
 * XREFs of ?ContainsAnyFolders@@YAHPEAUIDataObject@@@Z @ 0x1804479D4
 * Callers:
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A5E0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044AB60 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ContainsAnyFolders(struct IDataObject *a1)
{
  BOOL v1; // esi
  struct IDataObjectVtbl *lpVtbl; // rax
  _BYTE *v3; // rax
  __int64 v4; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  int v10; // [rsp+38h] [rbp-30h]
  STGMEDIUM v11; // [rsp+40h] [rbp-28h] BYREF

  v9 = -1;
  v1 = 0;
  LOWORD(SecuritySet) = g_cfFileAttributes;
  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v8 = 1;
  v10 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, BOOL *, STGMEDIUM *))lpVtbl->GetData)(a1, &SecuritySet, &v11) >= 0 )
  {
    v3 = GlobalLock(v11.hBitmap);
    if ( v3 )
      v1 = (v3[4] & 0x10) != 0;
    ReleaseStgMediumHGLOBAL(v4, &v11);
  }
  return v1;
}
