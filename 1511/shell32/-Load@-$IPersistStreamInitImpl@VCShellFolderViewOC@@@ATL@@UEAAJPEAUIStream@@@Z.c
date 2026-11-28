/*
 * XREFs of ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1804BCEE0
 * Callers:
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@@Z @ 0x180182BC0 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180210770 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::Load(__int64 a1, struct IStream *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 )
    v2 = a1 - 240;
  else
    v2 = 0LL;
  v3 = v2 + 240;
  if ( v2 != -240 )
    v3 = v2;
  result = ATL::AtlIPersistStreamInit_Load2(
             a2,
             (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
             (enum _PROGRESS_INVOKE_SETTING *)v3,
             (struct IUnknown *)v3,
             1);
  if ( (int)result >= 0 )
    *(_DWORD *)(v3 + 168) &= ~0x80u;
  return result;
}
