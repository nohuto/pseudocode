/*
 * XREFs of sub_18057F848 @ 0x18057F848
 * Callers:
 *     sub_1805CB820 @ 0x1805CB820 (sub_1805CB820.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18057F70C @ 0x18057F70C (sub_18057F70C.c)
 */

__int64 __fastcall sub_18057F848(void *a1, LPWSTR *a2)
{
  int v3; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_18057F70C(a1, &Sid);
  if ( v3 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
      v3 = 0;
    else
      v3 = sub_1800B1F90();
    LocalFree(Sid);
  }
  return (unsigned int)v3;
}
