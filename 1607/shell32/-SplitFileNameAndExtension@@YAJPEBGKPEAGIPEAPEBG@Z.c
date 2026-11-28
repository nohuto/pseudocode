/*
 * XREFs of ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x1802C5150
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18027F854 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     CreateUniqueName @ 0x1802C5210 (CreateUniqueName.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18045949C (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetCLSIDExtensionForName @ 0x1801894E0 (GetCLSIDExtensionForName.c)
 */

__int64 __fastcall SplitFileNameAndExtension(char *a1, char a2, char *a3, __int64 a4, const unsigned __int16 **a5)
{
  int v8; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v10; // rbx
  int v11; // esi

  *a5 = &pszPath;
  v8 = StringCchCopyW(a3, 260LL, a1);
  if ( v8 < 0 )
  {
    return (unsigned int)-2147024690;
  }
  else
  {
    ExtensionW = PathFindExtensionW((LPCWSTR)a3);
    v10 = ExtensionW;
    if ( ExtensionW )
    {
      if ( *ExtensionW == 46 )
      {
        v11 = a2 & 0x10;
        if ( !v11 || (unsigned int)GetCLSIDExtensionForName((__int64)a3, v11, 0LL) )
        {
          *v10 = 0;
          *a5 = PathFindExtensionW((LPCWSTR)a1);
        }
      }
    }
  }
  return (unsigned int)v8;
}
