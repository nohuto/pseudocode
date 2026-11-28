/*
 * XREFs of Ipv6pConfigureIscsiInterface @ 0x1C0006178
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C0006450 (Ipv6pAddressInterface.c)
 * Callees:
 *     NetioAllocateAndGetIbftTable @ 0x1C0006228 (NetioAllocateAndGetIbftTable.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppConfigureIscsiAddress @ 0x1C0174484 (IppConfigureIscsiAddress.c)
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  char *v4; // rdi
  int v5; // ebx
  __int128 v7; // xmm0
  __int64 v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  _BYTE v13[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  v9 = 0;
  memmove(v13, (const void *)(v1 + 296), *(unsigned __int8 *)(v1 + 10));
  IbftTable = NetioAllocateAndGetIbftTable(
                (unsigned int)v13,
                *(unsigned __int8 *)(v1 + 10),
                (unsigned int)&P,
                (unsigned int)&v9,
                23);
  v4 = (char *)P;
  if ( IbftTable >= 0 )
  {
    v7 = *(_OWORD *)((char *)P + 6);
    v11 = *(_QWORD *)(a1 + 16);
    v12 = v7;
    v5 = IppConfigureIscsiAddress(a1, &v11, P);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
        v5 = -1073741811;
      else
        v5 = IppConfigureIscsiTargetAndDefaultRoutes(a1, v4, v9, v8);
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)v5;
}
