/*
 * XREFs of ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x180441B30
 * Callers:
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@H@Z @ 0x18011D4B0 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18018DAA0 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::Save(
        __int64 a1,
        struct IStream *a2,
        unsigned int a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 result; // rax

  v4 = (a1 - 240) & -(__int64)(a1 != 0);
  v5 = v4 & -(__int64)(v4 != -240);
  result = ATL::AtlIPersistStreamInit_Save2(
             a2,
             a3,
             (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
             (char *)v5,
             (struct IUnknown *)v5,
             1);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      *(_DWORD *)(v5 + 168) &= ~0x80u;
  }
  return result;
}
