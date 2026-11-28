/*
 * XREFs of ?GetReadonlyHKey@@YAJPEBGPEAPEAUHKEY__@@H@Z @ 0x180215970
 * Callers:
 *     ?GetReadonlyProviderRootKey@@YAJPEAPEAUHKEY__@@H@Z @ 0x180215A04 (-GetReadonlyProviderRootKey@@YAJPEAPEAUHKEY__@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetReadonlyHKey(const unsigned __int16 *a1, HKEY *a2)
{
  HKEY v2; // rcx
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  HKEY v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  v4 = 0;
  if ( L"Software\\Microsoft\\PolicyManager\\providers" && a2 )
  {
    *a2 = 0LL;
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PolicyManager\\providers", 0, 0x20119u, &v7);
    if ( !v5 )
    {
      *a2 = v7;
      return v4;
    }
    v2 = v7;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    else
      v4 = v5;
  }
  else
  {
    v4 = -2147024809;
  }
  if ( v2 )
    RegCloseKey(v2);
  return v4;
}
