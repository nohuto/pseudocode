/*
 * XREFs of ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800C22C8
 * Callers:
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008C354 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008C6F0 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OpenExpandedState(DWORD grfMode, struct IStream **a2)
{
  struct IStream *v3; // rax

  v3 = SHOpenRegStream2W(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\NavPane",
         L"ExpandedState",
         grfMode);
  *a2 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
