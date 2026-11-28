/*
 * XREFs of ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18003BC68
 * Callers:
 *     ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z @ 0x180145F8C (-_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z.c)
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x180310150 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x18003BBE0 (-_IsOnlyWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(
        _QWORD *a1)
{
  char v1; // bl

  v1 = 0;
  if ( !*a1
    || !*(_WORD *)*a1
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(a1) )
  {
    return 1;
  }
  return v1;
}
