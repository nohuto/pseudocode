/*
 * XREFs of ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x180375E48
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803738A8 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180375A2C (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180375F0C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall _IsGeneratedProgId(const unsigned __int16 *a1)
{
  __int64 v1; // rax
  char v2; // bl

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  if ( (unsigned int)(v1 + 1) < 0xB )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(&a1[(int)v1 - 10], 10, L"_auto_file", 10, 1) != 2 )
    return 0;
  return v2;
}
