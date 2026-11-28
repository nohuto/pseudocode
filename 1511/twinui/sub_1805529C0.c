/*
 * XREFs of sub_1805529C0 @ 0x1805529C0
 * Callers:
 *     sub_18055268C @ 0x18055268C (sub_18055268C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     WaitForSingleObject @ 0x18014BB2E (WaitForSingleObject.c)
 */

__int64 __fastcall sub_1805529C0(void *a1)
{
  unsigned int v1; // ebx
  DWORD v2; // eax

  v1 = -2147467259;
  v2 = WaitForSingleObject(a1, 0x7530u);
  if ( v2 )
  {
    if ( v2 == 258 )
    {
      return (unsigned int)-2147023436;
    }
    else if ( v2 == -1 )
    {
      return (unsigned int)sub_1800B1F90();
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
