/*
 * XREFs of Ipv4pConfigureIscsiInterface @ 0x1C008D3E4
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 * Callees:
 *     NetioAllocateAndGetIbftTable @ 0x1C008D898 (NetioAllocateAndGetIbftTable.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     Ipv4pConfigureIscsiAddress @ 0x1C01715D8 (Ipv4pConfigureIscsiAddress.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C0171624 (Ipv4pConfigureIscsiRoutes.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  PVOID P; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  v6 = 0;
  memmove(v7, (const void *)(v1 + 288), *(unsigned __int8 *)(v1 + 10));
  if ( (int)NetioAllocateAndGetIbftTable(
              (unsigned int)v7,
              *(unsigned __int8 *)(v1 + 10),
              (unsigned int)&P,
              (unsigned int)&v6,
              2) >= 0 )
  {
    v3 = Ipv4pConfigureIscsiAddress(a1, P);
    if ( v3 >= 0 )
      v3 = Ipv4pConfigureIscsiRoutes(a1, P, v6);
  }
  else
  {
    v3 = 0;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v3;
}
