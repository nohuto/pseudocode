/*
 * XREFs of IppFindOrCreateWolContext @ 0x1C0164B70
 * Callers:
 *     IppAddWolForAddress @ 0x1C0163F20 (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppTraceWolContext @ 0x1C0165454 (IppTraceWolContext.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  unsigned int v3; // edi
  __int64 v5; // r13
  unsigned __int16 v6; // bp
  __int64 *v7; // rbx
  __int64 v8; // rcx
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rbx
  int v12; // eax
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  v5 = *(_QWORD *)(*v2 + 40LL);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( (int *)v5 != &Ipv6Global
    || (v7 = (__int64 *)v2[110],
        v8 = **(_QWORD **)(a1 + 16),
        Buf2 = in6addr_solicitednodemulticastprefix,
        *(USHORT *)((char *)&Buf2.u.Word[6] + 1) = *(_WORD *)(v8 + 13),
        Buf2.u.Byte[15] = *(_BYTE *)(v8 + 15),
        v7 == v2 + 110) )
  {
LABEL_6:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x6F777049u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x50uLL);
      if ( (int *)v5 == &Ipv6Global )
      {
        memmove(v10 + 5, &Buf2, v6);
        v12 = 2;
      }
      else
      {
        v12 = 1;
      }
      v10[18] = v12;
      *((_QWORD *)v10 + 1) = v10;
      *(_QWORD *)v10 = v10;
      *a2 = v10;
    }
    else
    {
      v3 = -1073741670;
    }
    if ( (dword_1C01CFF38 & 8) != 0 )
      IppTraceWolContext(v2, v10, 0LL);
    return v3;
  }
  else
  {
    while ( memcmp((char *)v7 + 20, &Buf2, v6) || *((_DWORD *)v7 + 17) >= *((_DWORD *)v7 + 18) )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == v2 + 110 )
        goto LABEL_6;
    }
    *a2 = v7;
    return 0LL;
  }
}
