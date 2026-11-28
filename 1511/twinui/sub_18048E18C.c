/*
 * XREFs of sub_18048E18C @ 0x18048E18C
 * Callers:
 *     sub_18048E8EC @ 0x18048E8EC (sub_18048E8EC.c)
 *     sub_18048EA30 @ 0x18048EA30 (sub_18048EA30.c)
 *     sub_18048EF7C @ 0x18048EF7C (sub_18048EF7C.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_18048E18C(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
    return L"ProjectionType_StartProjecting";
  v1 = a1 - 1;
  if ( !v1 )
    return L"ProjectionType_SwapDisplays";
  v2 = v1 - 1;
  if ( !v2 )
    return L"ProjectionType_StopProjecting";
  if ( v2 == 1 )
    return L"ProjectionType_Validate";
  return (const wchar_t *)L"Unknown";
}
