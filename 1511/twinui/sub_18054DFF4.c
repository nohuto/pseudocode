/*
 * XREFs of sub_18054DFF4 @ 0x18054DFF4
 * Callers:
 *     sub_18025D450 @ 0x18025D450 (sub_18025D450.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18012ABDC @ 0x18012ABDC (sub_18012ABDC.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 */

__int64 __fastcall sub_18054DFF4(LPWSTR *StringSid)
{
  int v2; // ebx
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  v2 = sub_18012ABDC(&Sid);
  if ( v2 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, StringSid) )
      v2 = 0;
    else
      v2 = sub_1800B1F90();
    LocalFree(Sid);
  }
  return (unsigned int)v2;
}
