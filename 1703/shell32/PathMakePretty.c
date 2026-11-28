/*
 * XREFs of PathMakePretty @ 0x1800FB0BC
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800E09C4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803428DC (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 */

BOOL __fastcall PathMakePretty(WCHAR *a1)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-28h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(a1);
}
