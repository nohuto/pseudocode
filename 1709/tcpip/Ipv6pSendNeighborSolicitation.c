/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C0068450
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     Ipv6pNetAllocate @ 0x1C0068760 (Ipv6pNetAllocate.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  IN6_ADDR *v10; // r14
  unsigned __int16 v11; // dx
  size_t v13; // r15
  UCHAR v14; // al
  unsigned __int16 v15; // bx
  __int64 result; // rax
  __int64 v17; // [rsp+50h] [rbp-58h] BYREF
  IN6_ADDR v18; // [rsp+58h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 40);
  v10 = a6;
  v11 = *(_WORD *)(a2 + 122) + 40;
  v13 = *(unsigned __int8 *)(v7 + 10);
  if ( !a6 )
  {
    v14 = *(_BYTE *)(a7 + 13);
    v10 = &v18;
    v18 = in6addr_solicitednodemulticastprefix;
    v18.u.Byte[13] = v14;
    v18.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x210) == 0x10 && a5 )
    v15 = v13 + 2;
  else
    v15 = 0;
  result = Ipv6pNetAllocate(&v17, (unsigned __int16)(v11 + v15 + 24), v11);
  if ( result )
  {
    *(_QWORD *)result = 135LL;
    *(_OWORD *)(result + 8) = *(_OWORD *)a7;
    if ( v15 )
    {
      *(_BYTE *)(result + 24) = 1;
      *(_BYTE *)(result + 25) = v15 >> 3;
      memmove((void *)(result + 26), (const void *)(*(_QWORD *)(a2 + 40) + 296LL), v13);
    }
    result = IppSendDirect(a2, a3, a4, a5, (__int64)v10, 58, 0LL);
    ++dword_1C01EDD60;
    ++dword_1C01EDF84;
  }
  return result;
}
