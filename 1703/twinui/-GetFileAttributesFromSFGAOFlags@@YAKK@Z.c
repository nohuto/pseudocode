/*
 * XREFs of ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x18037853C
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803797B8 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1803A1498 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 * Callees:
 *     <none>
 */

int __fastcall GetFileAttributesFromSFGAOFlags(unsigned int sfgaoFlags)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int result; // eax

  v2 = (sfgaoFlags >> 18) & 1 | 2;
  if ( (sfgaoFlags & 0x80000) == 0 )
    v2 = (sfgaoFlags >> 18) & 1;
  if ( (sfgaoFlags & 0x60000000) == 0x60000000 && (sfgaoFlags & 0x400000) == 0 )
    v2 |= 0x10u;
  v3 = v2 | 0x800;
  if ( (sfgaoFlags & 0x4000000) == 0 )
    v3 = v2;
  result = v3 | 0x4000;
  if ( (sfgaoFlags & 0x2000) == 0 )
    result = v3;
  if ( !result )
    return 128;
  return result;
}
