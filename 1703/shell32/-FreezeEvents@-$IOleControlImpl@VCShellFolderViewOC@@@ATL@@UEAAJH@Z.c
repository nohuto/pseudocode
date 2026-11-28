/*
 * XREFs of ?FreezeEvents@?$IOleControlImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x18043F480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleControlImpl<CShellFolderViewOC>::FreezeEvents(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = a1 - 256;
  v3 = -a1;
  if ( a2 )
    ++*(_DWORD *)((v2 & -(__int64)(v3 != 0)) + 0xA0);
  else
    --*(_DWORD *)((v2 & -(__int64)(v3 != 0)) + 0xA0);
  return 0LL;
}
