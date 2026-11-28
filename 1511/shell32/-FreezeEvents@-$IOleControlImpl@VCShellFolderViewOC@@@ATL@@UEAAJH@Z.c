/*
 * XREFs of ?FreezeEvents@?$IOleControlImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1804BB630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleControlImpl<CShellFolderViewOC>::FreezeEvents(__int64 a1, int a2)
{
  __int64 v2; // rax

  if ( a1 )
    v2 = a1 - 256;
  else
    v2 = 0LL;
  if ( a2 )
    ++*(_DWORD *)(v2 + 160);
  else
    --*(_DWORD *)(v2 + 160);
  return 0LL;
}
