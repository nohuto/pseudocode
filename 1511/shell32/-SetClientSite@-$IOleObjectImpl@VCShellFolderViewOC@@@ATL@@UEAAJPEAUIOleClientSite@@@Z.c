/*
 * XREFs of ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIOleClientSite@@@Z @ 0x1804BDFFC
 * Callers:
 *     ?SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z @ 0x1804BE0A0 (-SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite(__int64 a1, struct IUnknown *a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // r14
  _QWORD *v4; // rsi
  __int64 v5; // rdi

  if ( a1 )
    v2 = a1 - 264;
  else
    v2 = 0LL;
  v3 = (_QWORD *)(v2 + 96);
  ATL::AtlComPtrAssign((struct IUnknown **)(v2 + 96), a2);
  v4 = (_QWORD *)(v2 + 112);
  v5 = *(_QWORD *)(v2 + 112);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *v4 = 0LL;
  if ( *v3 )
    (**(void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v3)(*v3, &IID_IDispatch, v4);
  return 0LL;
}
