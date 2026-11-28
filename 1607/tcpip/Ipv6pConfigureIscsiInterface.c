/*
 * XREFs of Ipv6pConfigureIscsiInterface @ 0x1C009EF50
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C009FA80 (Ipv6pAddressInterface.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C009EE80 (NetioAllocateAndGetIbftTable.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015EFB8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppConfigureIscsiAddress @ 0x1C0164328 (IppConfigureIscsiAddress.c)
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  char *v4; // rdi
  int v5; // ebx
  __int128 v7; // xmm0
  __int64 v8; // rcx
  __int16 v9; // [rsp+20h] [rbp-60h]
  unsigned int v10; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-38h]
  _BYTE v14[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  v10 = 0;
  memmove(v14, (const void *)(v1 + 288), *(unsigned __int8 *)(v1 + 10));
  v9 = 23;
  IbftTable = NetioAllocateAndGetIbftTable((__int64)v14, *(unsigned __int8 *)(v1 + 10), &P, &v10);
  v4 = (char *)P;
  if ( IbftTable >= 0 )
  {
    v7 = *(_OWORD *)((char *)P + 6);
    v12 = *(_QWORD *)(a1 + 16);
    v13 = v7;
    v5 = IppConfigureIscsiAddress(a1, &v12, P);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
        v5 = -1073741811;
      else
        v5 = IppConfigureIscsiTargetAndDefaultRoutes(a1, v4, v10, v8, v9);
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
