/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001633C
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C010C4D4 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     WPP_SF_qqqxl @ 0x1C003D034 (WPP_SF_qqqxl.c)
 *     WPP_SF_qqxx @ 0x1C003D0C0 (WPP_SF_qqxx.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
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
  ULONG v12; // edx
  LONGLONG v13; // rdi
  LONGLONG v14; // rbx
  PULONG Buffer; // rdx
  PULONG v16; // rcx
  ULONG v17; // edi
  unsigned int v18; // ebx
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
    v12 = Index;
    if ( Lbn == a3 )
      goto LABEL_9;
    while ( 1 )
    {
      Index = ++v12;
LABEL_9:
      if ( !FsRtlGetNextBaseMcbEntry(Mcb, v12, Vbn, &Lbn, &SectorCountFromLbn) )
        break;
      v13 = Lbn;
      if ( Vbn[0] == Lbn )
      {
        v14 = Lbn + SectorCountFromLbn - 1;
        if ( v14 >= a3 )
        {
          if ( v9 < Lbn )
            break;
          Buffer = a4->Buffer;
          v16 = *(PULONG *)(a2 + 5704);
          if ( Buffer != v16 )
          {
            memmove(v16, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
            v13 = Lbn;
            a4->Buffer = *(PULONG *)(a2 + 5704);
          }
          if ( v13 < a3 )
            v17 = 0;
          else
            v17 = v13 - a3;
          if ( v14 > v9 )
            v18 = a4->SizeOfBitMap - 1;
          else
            v18 = v14 - a3;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28LL,
              &WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
              a1,
              a4,
              v17,
              v18);
          }
          RtlSetBits(a4, v17, v18 - v17 + 1);
          v10 = 1;
        }
      }
      v12 = Index;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_59724363cc3c38f1f4189f09669e1424_Traceguids, a1, v10);
  }
  return v10;
}
