/*
 * XREFs of AppXLookupDisplayName @ 0x1800BACA0
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerLookupDisplayNameMrtReference @ 0x180043710 (AppContainerLookupDisplayNameMrtReference.c)
 *     AppXLookupPerMachineValue @ 0x1800BAD78 (AppXLookupPerMachineValue.c)
 */

__int64 __fastcall AppXLookupDisplayName(void *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( !a1 || !a2 )
    return 2147942487LL;
  v5 = AppContainerLookupDisplayNameMrtReference(a1, a2);
  if ( v5 == -2147024894 )
    v5 = AppXLookupPerMachineValue(a1, L"DisplayName", 511LL, a2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v2;
}
