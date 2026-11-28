/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18009C3D4
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18009C7C4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C304 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x18009C49C (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18009C59C (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::AddKeys(CRegistryVerbArray *this, HKEY a2, const unsigned __int16 *a3)
{
  int v3; // ebx
  int v7; // esi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( *(_QWORD *)this )
    v7 = **(_DWORD **)this;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, &hKey) )
  {
    CRegistryVerbArray::_AddOrderedKeys(this, hKey, a2, a3);
    CRegistryVerbArray::_AddEnumKeys(this, hKey, a2);
    RegCloseKey(hKey);
  }
  CRegistryVerbArray::AddStateRepoVerbs(this);
  if ( *(_QWORD *)this )
    v3 = **(_DWORD **)this;
  return (unsigned int)(v3 - v7);
}
