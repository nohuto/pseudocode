/*
 * XREFs of ??0ViewInfo@NotesManager@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180440110
 * Callers:
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18043FDA4 (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall NotesManager::ViewInfo::ViewInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v5; // rcx

  _InterlockedExchange((volatile __int32 *)a1, 0);
  _InterlockedExchange((volatile __int32 *)(a1 + 4), 0);
  _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
  *(_WORD *)(a1 + 12) = 0;
  v5 = (__int64 *)(a1 + 16);
  *v5 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
  *(_QWORD *)(a1 + 24) = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  return a1;
}
