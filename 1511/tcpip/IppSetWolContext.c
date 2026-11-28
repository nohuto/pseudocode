/*
 * XREFs of IppSetWolContext @ 0x1C0082A54
 * Callers:
 *     IppAddWolForAddress @ 0x1C00828F0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00A95D8 (IppRemoveWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppTraceWolContext @ 0x1C0159DC8 (IppTraceWolContext.c)
 *     WPP_SF_Ds_IPV4_D @ 0x1C015A560 (WPP_SF_Ds_IPV4_D_ea_1C015A560.c)
 *     WPP_SF_Ds_IPV6_D @ 0x1C015A6B4 (WPP_SF_Ds_IPV6_D_ea_1C015A6B4.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r12
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // r13
  int *v9; // r14
  size_t v10; // rbx
  unsigned int v11; // eax
  _DWORD *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rdi
  int v15; // ebx
  int v16; // r8d
  bool v17; // zf
  __int64 v21; // [rsp+50h] [rbp-79h]
  size_t Size; // [rsp+60h] [rbp-69h]
  _QWORD v24[7]; // [rsp+68h] [rbp-61h] BYREF
  _DWORD v25[14]; // [rsp+A0h] [rbp-29h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = a2;
  v7 = a1;
  v21 = v4;
  v9 = *(int **)(*(_QWORD *)v4 + 120LL);
  v10 = *(unsigned __int16 *)(*((_QWORD *)v9 + 2) + 6LL);
  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  Size = v10;
  memmove(v25, (const void *)(a2 + 20), (unsigned int)v10);
  v11 = *(_DWORD *)(v6 + 68);
  if ( v11 )
  {
    v12 = &v25[4];
    v13 = v6 - (_QWORD)&v25[4];
    v14 = v11;
    do
    {
      memmove(v12, (char *)v12 + v13 + 36, Size);
      v12 += 4;
      --v14;
    }
    while ( v14 );
    v6 = a2;
    v7 = a1;
    v4 = v21;
  }
  LOBYTE(v25[12]) = v25[12] & 0xFA | a3 & 1 | (4 * (a4 & 1));
  v24[2] = *(_QWORD *)(v4 + 104);
  v24[5] = v25;
  HIDWORD(v24[3]) = 3;
  LODWORD(v24[6]) = 56;
  v15 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 112) + 24LL) + 16LL))(v24);
  if ( v15 < 0 )
  {
    if ( v9 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Ds_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          v16,
          *(_DWORD *)(v4 + 8),
          *((_QWORD *)v9 + 1),
          **(_QWORD **)(v7 + 16),
          v15);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        v16,
        *(_DWORD *)(v4 + 8),
        *((_QWORD *)v9 + 1),
        **(_QWORD **)(v7 + 16),
        v15);
    }
  }
  else
  {
    *(_BYTE *)(v6 + 76) ^= (*(_BYTE *)(v6 + 76) ^ (LOBYTE(v25[12]) >> 1)) & 1;
    v17 = (*(_BYTE *)(v6 + 76) & 1) == 0;
    *(_DWORD *)(v6 + 16) = v25[13];
    if ( !v17 )
    {
      LOBYTE(v5) = v9 != &Ipv4Global;
      *(_DWORD *)(v6 + 72) = v5 + 1;
    }
  }
  if ( (dword_1C01BECB8 & 8) != 0 )
    IppTraceWolContext(*(_QWORD *)(v7 + 8), v6, 2LL, (unsigned int)v15);
  return (unsigned int)v15;
}
