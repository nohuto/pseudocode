/*
 * XREFs of ?Reset@CFSFolderEnumSTATSTG@@UEAAJXZ @ 0x1804A51E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CFSFolderEnumSTATSTG::Reset(CFSFolderEnumSTATSTG *this)
{
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IViewSettings>((__int64 *)this + 69);
  return 0LL;
}
