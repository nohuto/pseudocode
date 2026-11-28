/*
 * XREFs of ?SHCoInitialize@@YAJXZ @ 0x1803EA298
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E938C (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize(void)
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result != -2147417850 )
    return result;
  result = CoInitializeEx(0LL, 4u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
    return 1;
  return result;
}
