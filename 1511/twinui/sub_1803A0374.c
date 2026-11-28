/*
 * XREFs of sub_1803A0374 @ 0x1803A0374
 * Callers:
 *     sub_180362C88 @ 0x180362C88 (sub_180362C88.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

bool __fastcall sub_1803A0374(LPCWSTR lpName)
{
  const WCHAR *v2; // r8
  _BYTE v4[40]; // [rsp+20h] [rbp-38h] BYREF

  memset(v4, 0, sizeof(v4));
  v2 = (const WCHAR *)L"TILETEMPLATE_LOCKSCREEN";
  if ( (v4[8] & 4) == 0 )
    v2 = L"TILETEMPLATE";
  return FindResourceW((HMODULE)&_ImageBase, lpName, v2) != 0LL;
}
