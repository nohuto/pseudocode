/*
 * XREFs of ArbBootAllocation @ 0x1C003BCB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     RtlAddRange_0 @ 0x1C0008EB4 (RtlAddRange_0.c)
 *     RtlFreeRangeList_0 @ 0x1C0008EC0 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     ArbAddAllocation @ 0x1C003CE90 (ArbAddAllocation.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // rsi
  __int64 (__fastcall *v7)(__int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  __int64 v8; // rbx
  int v9; // r14d
  ULONGLONG v10; // rax
  ULONGLONG v11; // r8
  unsigned __int64 v12; // rcx
  ULONGLONG v13; // r10
  unsigned __int64 v14; // r9
  int v15; // edx
  unsigned __int64 v16; // rdx
  int v17; // ebx
  __int64 (__fastcall *v18)(); // rax
  char v19; // al
  int v20; // edx
  __int64 v21; // rcx
  __int16 v22; // ax
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 (__fastcall *v27)(); // rax
  char v28; // cl
  __int64 v29; // rcx
  __int64 result; // rax
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // rbx
  unsigned int v34; // edx
  __int64 v35; // r14
  unsigned __int64 v36; // rbx
  __m128i Start[5]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v38[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v39; // [rsp+D0h] [rbp-30h]
  ULONGLONG MinimumAddress; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG MaximumAddress; // [rsp+E8h] [rbp-18h] BYREF
  ULONGLONG v42; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG Alignment; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]

  memset(Start, 0, sizeof(Start));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  v42 = 0LL;
  Alignment = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  Start[3].m128i_i32[0] = 1;
  Start[3].m128i_i64[1] = (__int64)&MinimumAddress;
  Start[2].m128i_i64[1] = (__int64)&MinimumAddress;
  Start[4].m128i_i16[0] = 2;
  Start[4].m128i_i8[2] = 1;
  RtlCopyRangeList(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_46:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v29 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v29;
    return result;
  }
  while ( 1 )
  {
    v7 = *(__int64 (__fastcall **)(__int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
    Start[2].m128i_i64[0] = (__int64)v6;
    v8 = v6[3];
    v45 = v8;
    if ( (char *)v7 == (char *)&PciArbiter_UnpackRequirement )
    {
      v9 = 0;
      if ( *(_BYTE *)(v8 + 1) == 6 )
      {
        v14 = *(_QWORD *)(v8 + 16);
        MinimumAddress = v14;
        v12 = *(_QWORD *)(v8 + 24);
        MaximumAddress = v12;
        v13 = *(unsigned int *)(v8 + 8);
        v42 = v13;
        v11 = *(unsigned int *)(v8 + 12);
      }
      else
      {
        v10 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v8, &Alignment, &MinimumAddress, &MaximumAddress);
        v11 = Alignment;
        v12 = MaximumAddress;
        v13 = v10;
        v14 = MinimumAddress;
        v42 = v10;
      }
      if ( !v11 )
        v11 = 1LL;
      Alignment = v11;
      if ( *(_BYTE *)(v8 + 1) == 3 && (*(_BYTE *)(v8 + 4) & 0x10) != 0 && v12 > 0xFFFFFF )
      {
        if ( v14 <= 0xFFFFFF )
        {
          v12 = 0xFFFFFFLL;
          MaximumAddress = 0xFFFFFFLL;
        }
        else
        {
          v9 = -1073741823;
        }
      }
    }
    else
    {
      v31 = v7(v8, &MinimumAddress, &MaximumAddress, &v42, &Alignment);
      v11 = Alignment;
      v13 = v42;
      v9 = v31;
      v12 = MaximumAddress;
      v14 = MinimumAddress;
    }
    if ( v9 >= 0 )
    {
      v15 = 0;
      HIDWORD(v44) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v15 = 1;
        HIDWORD(v44) = 1;
      }
      if ( v12 - v14 + 1 == v13 )
      {
        v15 |= 2u;
        HIDWORD(v44) = v15;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v15 |= 8u;
        HIDWORD(v44) = v15;
      }
      if ( v12 < v14 )
        HIDWORD(v44) = v15 | 4;
    }
    Start[0].m128i_i64[0] = v14;
    Start[0].m128i_i64[1] = v12;
    Start[4].m128i_i64[1] = 0LL;
    Start[4].m128i_i8[3] = 0;
    if ( !v13 || !v11 || v12 < v14 )
      goto LABEL_45;
    v16 = v11 == 1 ? 0LL : v14 % v11;
    if ( v16 || v12 - v14 + 1 != v13 )
      goto LABEL_45;
    v17 = (*(__int64 (__fastcall **)(__int64, __m128i *))(a1 + 224))(a1, Start);
    if ( v17 < 0 )
      break;
    v18 = *(__int64 (__fastcall **)())(a1 + 256);
    if ( v18 == PciIoArbiter_AddAllocation )
    {
      v38[0] = Start[0];
      v38[2] = Start[2];
      v39 = Start[4];
      v19 = _mm_cvtsi128_si32(_mm_srli_si128(Start[4], 8));
      v38[1] = Start[1];
      v38[3] = Start[3];
      if ( (v19 & 8) != 0 && (v19 & 4) != 0 && Start[0].m128i_i64[0] < 0xFFFFuLL )
      {
        v32 = Start[0].m128i_i64[1];
        if ( Start[0].m128i_i64[0] < (unsigned __int64)Start[0].m128i_i64[1] )
        {
          v33 = *(_QWORD *)&v38[0];
          do
          {
            if ( v33 >= 0xFFFF )
              break;
            *((_QWORD *)&v38[0] + 1) = v32 - v33 < 0xFF ? v32 : v33 + 255;
            ArbAddAllocation(a1, v38);
            v32 = Start[0].m128i_i64[1];
            v33 += 1024LL;
            *(_QWORD *)&v38[0] = v33;
          }
          while ( v33 < Start[0].m128i_i64[1] );
        }
      }
      else
      {
        if ( (*(_DWORD *)(Start[2].m128i_i64[1] + 36) & 1) != 0 )
          v20 = 2;
        else
          v20 = 0;
        RtlAddRange_0(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          Start[0].m128i_u64[0],
          Start[0].m128i_u64[1],
          Start[4].m128i_u8[2],
          v20 + 1,
          0LL,
          *(PVOID *)(Start[2].m128i_i64[0] + 32));
        v21 = *(_QWORD *)(Start[2].m128i_i64[1] + 40);
        v22 = *(_WORD *)(v21 + 4);
        if ( (v22 & 0xC) != 0 )
        {
          v34 = 4096;
          if ( (v22 & 4) != 0 )
            v34 = 1024;
          if ( (*(_BYTE *)(v21 + 4) & 0x20) == 0 )
            v39.m128i_i8[2] |= 0x10u;
          v35 = v34;
          v36 = v34 + *(_QWORD *)&v38[0];
          for ( *(_QWORD *)&v38[0] = v36; v36 <= 0xFFFF; *(_QWORD *)&v38[0] = v36 )
          {
            *((_QWORD *)&v38[0] + 1) = v36 + *(_QWORD *)(Start[2].m128i_i64[1] + 16) - 1LL;
            ArbAddAllocation(a1, v38);
            v36 += v35;
          }
        }
      }
    }
    else if ( (char *)v18 == (char *)ArbAddAllocation )
    {
      if ( (*(_DWORD *)(Start[2].m128i_i64[1] + 36) & 1) != 0 )
        v23 = 2;
      else
        v23 = 0;
      RtlAddRange_0(
        *(PRTL_RANGE_LIST *)(a1 + 48),
        Start[0].m128i_u64[0],
        Start[0].m128i_u64[1],
        Start[4].m128i_u8[2],
        v23 + 1,
        0LL,
        *(PVOID *)(Start[2].m128i_i64[0] + 32));
    }
    else
    {
      ((void (__fastcall *)(__int64, __m128i *))v18)(a1, Start);
    }
    v24 = v6[9];
    v25 = Start[0].m128i_i64[0];
    v26 = *(_QWORD *)(Start[2].m128i_i64[1] + 40);
    v27 = *(__int64 (__fastcall **)())(a1 + 128);
    if ( v27 == PciArbiter_PackResource )
    {
      v28 = *(_BYTE *)(v26 + 1);
      if ( (v28 == 3 && (*(_BYTE *)(v26 + 4) & 0x44) == 0x40
         || ((v28 - 3) & 0xFB) == 0 && (*(_BYTE *)(v26 + 4) & 0x44) == 0x44
         || v28 == 1 && *(char *)(v26 + 4) < 0)
        && !*(_DWORD *)(v26 + 8) )
      {
        *(_BYTE *)v24 = 0;
      }
      else
      {
        *(_BYTE *)v24 = v28;
      }
      *(_WORD *)(v24 + 2) = *(_WORD *)(v26 + 4);
      *(_BYTE *)(v24 + 1) = *(_BYTE *)(v26 + 2);
      *(_QWORD *)(v24 + 4) = v25;
      *(_DWORD *)(v24 + 12) = *(_DWORD *)(v26 + 8);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, __int64, __int64))v27)(
        *(_QWORD *)(Start[2].m128i_i64[1] + 40),
        Start[0].m128i_i64[0],
        v24);
    }
    if ( (Start[4].m128i_i8[0] & 0x10) != 0 )
    {
      ExFreePoolWithTag((PVOID)Start[4].m128i_i64[1], 0);
      Start[4].m128i_i16[0] &= ~0x10u;
    }
LABEL_45:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_46;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v17;
}
