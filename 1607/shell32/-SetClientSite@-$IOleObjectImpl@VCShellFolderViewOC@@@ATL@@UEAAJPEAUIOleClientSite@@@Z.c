/*
 * XREFs of ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIOleClientSite@@@Z @ 0x1804C2184
 * Callers:
 *     ?SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z @ 0x1804C2200 (-SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite(__int64 a1, struct IUnknown *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, GUID *, __int64); // rcx

  if ( a1 )
    v2 = a1 - 264;
  else
    v2 = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)(v2 + 96), a2);
  v3 = *(_QWORD *)(v2 + 112);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *(_QWORD *)(v2 + 112) = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, GUID *, __int64))(v2 + 96);
  if ( v4 )
    (**v4)(v4, &IID_IDispatch, v2 + 112);
  return 0LL;
}
