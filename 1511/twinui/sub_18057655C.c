/*
 * XREFs of sub_18057655C @ 0x18057655C
 * Callers:
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 * Callees:
 *     <none>
 */

__int64 sub_18057655C()
{
  unsigned int v0; // ecx
  int v2; // [rsp+40h] [rbp+8h] BYREF
  DWORD v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = 5;
  v3 = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_ShareContractHistoryCount",
         24,
         0LL,
         &v2,
         &v3) )
  {
    return 5;
  }
  v0 = v2;
  if ( (unsigned int)(v2 - 1) > 0x13 )
    return 5;
  return v0;
}
