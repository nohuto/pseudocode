/*
 * XREFs of ?ContainsAnyFolders@@YAHPEAUIDataObject@@@Z @ 0x18044A148
 * Callers:
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A050 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A0C0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ContainsAnyFolders(struct IDataObject *a1)
{
  BOOL v1; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  _BYTE *v3; // rax
  const void *v4; // rcx
  __int16 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  int v10; // [rsp+38h] [rbp-30h]
  struct tagSTGMEDIUM v11; // [rsp+40h] [rbp-28h] BYREF

  v9 = -1;
  v6 = g_cfFileAttributes;
  v1 = 0;
  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v8 = 1;
  v10 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, struct tagSTGMEDIUM *))lpVtbl->GetData)(a1, &v6, &v11) >= 0 )
  {
    v3 = GlobalLock(v11.hBitmap);
    if ( v3 )
      v1 = (v3[4] & 0x10) != 0;
    ReleaseStgMediumHGLOBAL(v4, &v11);
  }
  return v1;
}
