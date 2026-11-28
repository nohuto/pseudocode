/*
 * XREFs of BindCtx_RegisterUIWindow_0 @ 0x18027EC68
 * Callers:
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18025C11C (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_1 @ 0x18027EC04 (BindCtx_RegisterObjectParam_1.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow_0(__int64 a1, __int64 a2, LPBC *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  CDummyUnknown *v8; // rbx
  unsigned int v9; // edi

  v5 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_QWORD *)v5 + 4) = a2;
    *((_DWORD *)v5 + 14) = 0;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = BindCtx_RegisterObjectParam_1(v7, v6, (__int64)v8, a3);
    CDummyUnknown::Release(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
