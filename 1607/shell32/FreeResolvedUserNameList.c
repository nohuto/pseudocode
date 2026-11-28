/*
 * XREFs of FreeResolvedUserNameList @ 0x1803100B0
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18030F3A0 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 *     SHResolveUserNames @ 0x180310100 (SHResolveUserNames.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeResolvedUserNameList(LPVOID *pv)
{
  unsigned int i; // ebx

  if ( pv )
  {
    for ( i = 0; i < *(_DWORD *)pv; ++i )
      CoTaskMemFree(pv[2 * i + 2]);
    CoTaskMemFree(pv);
  }
}
