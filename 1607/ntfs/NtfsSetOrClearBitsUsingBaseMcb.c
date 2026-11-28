/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00051E8
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C00A8594 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_qqqxl @ 0x1C0035804 (WPP_SF_qqqxl.c)
 *     WPP_SF_qqxx @ 0x1C003588C (WPP_SF_qqxx.c)
 */

unsigned __int8 __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG Index)
{
  LONGLONG v9; // r13
  unsigned __int8 v10; // r12
  ULONG v11; // edx
  PULONG Buffer; // rdx
  PULONG v13; // rcx
  ULONG v14; // edi
  unsigned int v15; // ebx
  LONGLONG v16; // rbx
  LONGLONG v18; // rdi
  LONGLONG Vbn[2]; // [rsp+40h] [rbp-10h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+58h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxl(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, a4, a3);
  }
  v9 = a3 + a4->SizeOfBitMap - 1;
  v10 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &Index) )
  {
    v11 = Index;
    if ( Lbn == a3 )
      goto LABEL_17;
    while ( 1 )
    {
      Index = ++v11;
LABEL_17:
      if ( !FsRtlGetNextBaseMcbEntry(Mcb, v11, Vbn, &Lbn, &SectorCountFromLbn) )
        break;
      v18 = Lbn;
      if ( Vbn[0] == Lbn )
      {
        v16 = Lbn + SectorCountFromLbn - 1;
        if ( v16 >= a3 )
        {
          if ( v9 < Lbn )
            break;
          Buffer = a4->Buffer;
          v13 = *(PULONG *)(a2 + 5720);
          if ( Buffer != v13 )
          {
            memmove(v13, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
            v18 = Lbn;
            a4->Buffer = *(PULONG *)(a2 + 5720);
          }
          if ( v18 < a3 )
            v14 = 0;
          else
            v14 = v18 - a3;
          if ( v16 > v9 )
            v15 = a4->SizeOfBitMap - 1;
          else
            v15 = v16 - a3;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
              a1,
              a4,
              v14,
              v15);
          }
          RtlSetBits(a4, v14, v15 - v14 + 1);
          v10 = 1;
        }
      }
      v11 = Index;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_92327365ce0136e71695bc95a79bbed6_Traceguids, a1, v10);
  }
  return v10;
}
