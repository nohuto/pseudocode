/*
 * XREFs of ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJXZ @ 0x1804BCEB0
 * Callers:
 *     ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJXZ @ 0x180182BB0 (-IsDirty@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::IsDirty(__int64 a1)
{
  __int64 v1; // rax

  v1 = 0LL;
  if ( a1 )
    v1 = a1 - 240;
  return (unsigned __int8)~*(_BYTE *)(v1 + 168) >> 7;
}
