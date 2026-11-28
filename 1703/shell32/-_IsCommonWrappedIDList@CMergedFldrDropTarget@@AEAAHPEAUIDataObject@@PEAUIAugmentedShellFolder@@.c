/*
 * XREFs of ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1802F5C3C
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1230 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180090580 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F5B50 (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DataObj_GetHIDA @ 0x180473018 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_IsCommonWrappedIDList(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        struct IAugmentedShellFolder *a3)
{
  unsigned int v3; // ebx
  __int64 HIDA; // rax
  const void *v6; // rcx
  __int64 v7; // rdx
  int v8; // r14d
  int v9; // esi
  int v10; // r12d
  __int64 v11; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  CMergedFldrDropTarget *v13; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v14; // r15
  int v16; // [rsp+40h] [rbp-59h] BYREF
  struct tagSTGMEDIUM v17; // [rsp+48h] [rbp-51h] BYREF
  LPCITEMIDLIST pidl1[4]; // [rsp+60h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl2[4]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v20[4]; // [rsp+A0h] [rbp+7h] BYREF

  v17.hBitmap = 0LL;
  v17.pUnkForRelease = 0LL;
  v3 = 0;
  v17.tymed = 0;
  HIDA = DataObj_GetHIDA(a2, &v17);
  if ( HIDA )
  {
    v7 = HIDA + *(unsigned int *)(HIDA + 8);
    if ( v7 )
    {
      if ( (*(int (__fastcall **)(struct IAugmentedShellFolder *, __int64, __int64, _QWORD *, LPCITEMIDLIST *, LPCITEMIDLIST *, int *))(*(_QWORD *)a3 + 136LL))(
             a3,
             v7,
             4LL,
             v20,
             pidl1,
             pidl2,
             &v16) >= 0 )
      {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        if ( v16 > 0 )
        {
          v11 = 0LL;
          do
          {
            v12 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(pidl1[v11], pidl2[v11]);
            v14 = v12;
            if ( v12 )
            {
              if ( CMergedFldrDropTarget::_IsCommonIDList(v13, v12) )
                v8 = 1;
              else
                v9 = 1;
              CoTaskMemFree(v14);
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20[v11] + 16LL))(v20[v11]);
            CoTaskMemFree((LPVOID)pidl1[v11]);
            CoTaskMemFree((LPVOID)pidl2[v11]);
            ++v10;
            ++v11;
          }
          while ( v10 < v16 );
          if ( v8 && !v9 )
            v3 = 1;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v6, &v17);
  }
  return v3;
}
