/*
 * XREFs of ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1802F6540
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1050 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F645C (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804F7318 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CMergedFldrDropTarget::_IsCommonWrappedIDList(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        struct IAugmentedShellFolder *a3)
{
  unsigned int v3; // esi
  __int64 HIDA; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // r12d
  int v9; // r15d
  int v10; // r13d
  __int64 v11; // r14
  const ITEMIDLIST *v12; // rax
  CMergedFldrDropTarget *v13; // rcx
  ITEMIDLIST *v14; // rbx
  int v16; // [rsp+40h] [rbp-69h] BYREF
  STGMEDIUM v17; // [rsp+48h] [rbp-61h] BYREF
  LPCITEMIDLIST pidl1[4]; // [rsp+60h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl2[4]; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v20[4]; // [rsp+A0h] [rbp-9h] BYREF

  v17.hBitmap = 0LL;
  v17.pUnkForRelease = 0LL;
  v3 = 0;
  v17.tymed = 0;
  HIDA = DataObj_GetHIDA(a2, &v17, a3);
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
            v12 = ILCombine(pidl1[v11], pidl2[v11]);
            v14 = (ITEMIDLIST *)v12;
            if ( v12 )
            {
              if ( (unsigned int)CMergedFldrDropTarget::_IsCommonIDList(v13, v12) )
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
