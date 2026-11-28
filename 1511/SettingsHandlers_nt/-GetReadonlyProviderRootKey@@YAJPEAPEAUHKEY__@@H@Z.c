/*
 * XREFs of ?GetReadonlyProviderRootKey@@YAJPEAPEAUHKEY__@@H@Z @ 0x180215A04
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z @ 0x1802143FC (-EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z.c)
 * Callees:
 *     ?GetReadonlyHKey@@YAJPEBGPEAPEAUHKEY__@@H@Z @ 0x180215970 (-GetReadonlyHKey@@YAJPEBGPEAPEAUHKEY__@@H@Z.c)
 */

__int64 __fastcall GetReadonlyProviderRootKey(HKEY *a1)
{
  unsigned int v2; // ebx
  int ReadonlyHKey; // eax
  HKEY v4; // rcx
  HKEY v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( a1 )
  {
    *a1 = 0LL;
    ReadonlyHKey = GetReadonlyHKey((const unsigned __int16 *)a1, &v6);
    v4 = v6;
    v2 = ReadonlyHKey;
    if ( ReadonlyHKey >= 0 )
    {
      *a1 = v6;
      v4 = 0LL;
    }
    if ( v4 )
      RegCloseKey(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
