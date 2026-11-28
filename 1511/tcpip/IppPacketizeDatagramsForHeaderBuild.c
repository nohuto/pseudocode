/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild @ 0x1C0151DE4
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 * Callees:
 *     Ipv4pFillPacketChecksum @ 0x1C00A7D94 (Ipv4pFillPacketChecksum.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppBuildFirstHeader @ 0x1C0150B30 (IppBuildFirstHeader.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C0150D7C (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0152850 (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 *v3; // r12
  __int64 v4; // r13
  int Header; // ebx
  struct _NET_BUFFER *i; // rdi
  __int64 v7; // r14
  char v8; // cl
  ULONG v9; // r15d
  ULONG v10; // edx
  __int64 v11; // r9
  ULONG v12; // eax
  void *v13; // r15
  ULONG v14; // r14d
  void *DataBufferIfSafe; // rax
  void *v16; // rbx
  char v18; // [rsp+40h] [rbp-40h]
  unsigned int v19; // [rsp+44h] [rbp-3Ch] BYREF
  ULONG v20; // [rsp+48h] [rbp-38h] BYREF
  int v21; // [rsp+4Ch] [rbp-34h] BYREF
  void *Src; // [rsp+50h] [rbp-30h] BYREF
  ULONG v23[6]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 208);
  Src = 0LL;
  v21 = 0;
  v19 = 0;
  v3 = *(unsigned __int16 **)(v1 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  Header = IppComputeHeaderLengthAndFillExtensionHeaders(v4, a1, (__int64)v23, &v20, &v19, &v21);
  if ( Header >= 0 )
  {
    for ( i = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    {
      v7 = 0LL;
      v8 = *(_BYTE *)(a1 + 32);
      v9 = v3[61] + *(unsigned __int16 *)(a1 + 60);
      v18 = v8;
      if ( v19 )
      {
        while ( 1 )
        {
          v10 = v23[2 * v7 + 1];
          v9 -= v10;
          Header = NdisRetreatNetBufferDataStart(i, v10, v9, 0LL);
          if ( Header < 0 )
            break;
          LOBYTE(v11) = v18;
          Header = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NET_BUFFER *, __int64, _QWORD))(((__int64)(int)v23[2 * v7] << 6) + v4 + 528))(
                     a1,
                     *(_QWORD *)(*(_QWORD *)(a1 + 192) + 120LL),
                     i,
                     v11,
                     0LL);
          if ( Header < 0 )
            break;
          v8 = v23[2 * v7];
          v7 = (unsigned int)(v7 + 1);
          v18 = v8;
          if ( (unsigned int)v7 >= v19 )
            goto LABEL_7;
        }
        return (unsigned int)Header;
      }
LABEL_7:
      v12 = v3[61];
      if ( (*(_BYTE *)(a1 + 176) & 2) == 0 )
        v12 += 80;
      v13 = Src;
      if ( Src )
      {
        v14 = v20;
        Header = NdisRetreatNetBufferDataStart(i, v20, v12, 0LL);
        if ( Header >= 0 )
        {
          DataBufferIfSafe = (void *)NetioGetDataBufferIfSafe(i, v14, *(unsigned __int16 *)(v4 + 44));
          v16 = DataBufferIfSafe;
          if ( !DataBufferIfSafe )
            return (unsigned int)-1073741670;
          memmove(DataBufferIfSafe, v13, v14);
          (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v4 + 256))(a1, v16, i);
          Header = 0;
        }
      }
      else
      {
        Header = IppBuildFirstHeader(v12, i, v4, a1, (char **)&Src, v20, v8);
      }
      if ( Header < 0 )
        return (unsigned int)Header;
      if ( (int *)v4 == &Ipv4Global )
        Ipv4pFillPacketChecksum((__int64)i);
    }
  }
  return (unsigned int)Header;
}
