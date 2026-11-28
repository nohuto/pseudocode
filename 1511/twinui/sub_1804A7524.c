/*
 * XREFs of sub_1804A7524 @ 0x1804A7524
 * Callers:
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_1804A7524(HMODULE hModule, __int64 a2, const WCHAR *a3, DWORD *a4)
{
  LPVOID v6; // rdi
  HRSRC Resource; // rax
  HRSRC v8; // rbp
  HGLOBAL v9; // rax

  if ( a4 )
    *a4 = 0;
  v6 = 0LL;
  Resource = FindResourceExW(hModule, L"PNG", a3, 0);
  v8 = Resource;
  if ( Resource )
  {
    v9 = LoadResource(hModule, Resource);
    if ( v9 )
    {
      v6 = LockResource(v9);
      if ( a4 )
        *a4 = SizeofResource(hModule, v8);
    }
  }
  return v6;
}
