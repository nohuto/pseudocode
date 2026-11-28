/*
 * XREFs of sub_180571FAC @ 0x180571FAC
 * Callers:
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 * Callees:
 *     sub_18057671C @ 0x18057671C (sub_18057671C.c)
 */

__int64 __fastcall sub_180571FAC(HMODULE hModule, __int64 a2, __int64 a3, _QWORD *a4, DWORD *a5)
{
  HRSRC Resource; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  HRSRC v10; // rbp
  DWORD v11; // edi
  HGLOBAL v12; // rax
  LPVOID v13; // rax

  Resource = FindResourceExW(hModule, L"XAML", (LPCWSTR)0x64, 0);
  v9 = 0;
  v10 = Resource;
  if ( Resource
    && (v11 = SizeofResource(hModule, Resource)) != 0
    && (v12 = LoadResource(hModule, v10)) != 0LL
    && (v13 = LockResource(v12)) != 0LL )
  {
    *a4 = v13;
    *a5 = v11;
  }
  else
  {
    return (unsigned int)sub_18057671C(v8);
  }
  return v9;
}
