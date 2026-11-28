/*
 * XREFs of ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x18007EBAC
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::HasDefault(CRegistryVerbArray *this, HKEY a2)
{
  unsigned int v2; // edi
  HKEY v5; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *((_DWORD *)this + 6) = 1;
    }
    else
    {
      v5 = hKey;
      *((_DWORD *)this + 6) = 2;
      RegCloseKey(v5);
    }
  }
  LOBYTE(v2) = *((_DWORD *)this + 6) == 1;
  return v2;
}
