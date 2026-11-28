/*
 * XREFs of BindCtx_RegisterUIWindow @ 0x18051F420
 * Callers:
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x180220008 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180251E54 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180273538 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802EE094 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F880 (-GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180450DF8 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804AC3EC (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1804F7EF0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800C23C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  char *v6; // rax
  struct IUnknown *v7; // rbx
  unsigned int v8; // edi

  v6 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (struct IUnknown *)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_QWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 14) = 0;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = BindCtx_RegisterObjectParam(a1, L"UI During Binding", v7, a3);
    CDummyUnknown::Release((CDummyUnknown *)v7);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v8;
}
