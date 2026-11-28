/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C0078B00
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pNetAllocate @ 0x1C002288C (Ipv6pNetAllocate.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rcx
  IN6_ADDR *v10; // r14
  unsigned __int16 v11; // dx
  size_t v13; // r15
  UCHAR v14; // al
  unsigned __int16 v15; // bx
  char *v16; // rax
  KIRQL v17; // [rsp+38h] [rbp-70h]
  __int64 v18; // [rsp+50h] [rbp-58h] BYREF
  IN6_ADDR v19; // [rsp+58h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 40);
  v10 = (IN6_ADDR *)a6;
  v11 = *(_WORD *)(a2 + 122) + 40;
  v13 = *(unsigned __int8 *)(v7 + 10);
  if ( !a6 )
  {
    v14 = *(_BYTE *)(a7 + 13);
    v10 = &v19;
    v19 = in6addr_solicitednodemulticastprefix;
    v19.u.Byte[13] = v14;
    v19.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 40) & 0x210) == 0x10 && a5 )
    v15 = v13 + 2;
  else
    v15 = 0;
  v16 = (char *)Ipv6pNetAllocate(&v18, (unsigned __int16)(v11 + v15 + 24), v11);
  if ( v16 )
  {
    *(_QWORD *)v16 = 135LL;
    *(_OWORD *)(v16 + 8) = *(_OWORD *)a7;
    if ( v15 )
    {
      v16[24] = 1;
      v16[25] = v15 >> 3;
      memmove(v16 + 26, (const void *)(*(_QWORD *)(a2 + 40) + 288LL), v13);
    }
    IppSendDirect((__int64 *)a2, a3, a4, a5, (__int64)v10, 0x3Au, 0LL, v17, v18);
    ++dword_1C01C6D58;
    ++dword_1C01C6F7C;
  }
}
