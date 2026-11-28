/*
 * XREFs of ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJXZ @ 0x18043D770
 * Callers:
 *     ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJXZ @ 0x18011D9E0 (-IsDirty@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::IsDirty(__int64 a1)
{
  __int64 v1; // rax

  v1 = a1 - 72;
  if ( !a1 )
    v1 = 168LL;
  return (*(_DWORD *)v1 & 0x80) == 0;
}
