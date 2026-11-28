/*
 * XREFs of ArbBootAllocation @ 0x1C003EA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     RtlAddRange_0 @ 0x1C000A692 (RtlAddRange_0.c)
 *     RtlFreeRangeList_0 @ 0x1C000A6AA (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     ArbAddAllocation @ 0x1C003FB10 (ArbAddAllocation.c)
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
  __int64 v20; // rcx
  __int16 v21; // ax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 (__fastcall *v25)(); // rax
  char v26; // cl
  __int64 v27; // rcx
  __int64 result; // rax
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  unsigned int v32; // edx
  __int64 v33; // r14
  unsigned __int64 v34; // rbx
  __m128i Start[5]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v36[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v37; // [rsp+D0h] [rbp-30h]
  ULONGLONG MinimumAddress; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG MaximumAddress; // [rsp+E8h] [rbp-18h] BYREF
  ULONGLONG v40; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG Alignment; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  __int64 v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]

  memset(Start, 0, sizeof(Start));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  v40 = 0LL;
  Alignment = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  Start[3].m128i_i32[0] = 1;
  Start[3].m128i_i64[1] = (__int64)&MinimumAddress;
  Start[2].m128i_i64[1] = (__int64)&MinimumAddress;
  Start[4].m128i_i16[0] = 2;
  Start[4].m128i_i8[2] = 1;
  RtlCopyRangeList(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_40:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v27 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v27;
    return result;
  }
  while ( 1 )
  {
    v7 = *(__int64 (__fastcall **)(__int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
    Start[2].m128i_i64[0] = (__int64)v6;
    v8 = v6[3];
    v43 = v8;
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
        v40 = v13;
        v11 = *(unsigned int *)(v8 + 12);
      }
      else
      {
        v10 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v8, &Alignment, &MinimumAddress, &MaximumAddress);
        v11 = Alignment;
        v12 = MaximumAddress;
        v13 = v10;
        v14 = MinimumAddress;
        v40 = v10;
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
      v29 = v7(v8, &MinimumAddress, &MaximumAddress, &v40, &Alignment);
      v11 = Alignment;
      v13 = v40;
      v9 = v29;
      v12 = MaximumAddress;
      v14 = MinimumAddress;
    }
    if ( v9 >= 0 )
    {
      v15 = 0;
      HIDWORD(v42) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v15 = 1;
        HIDWORD(v42) = 1;
      }
      if ( v12 - v14 + 1 == v13 )
      {
        v15 |= 2u;
        HIDWORD(v42) = v15;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v15 |= 8u;
        HIDWORD(v42) = v15;
      }
      if ( v12 < v14 )
        HIDWORD(v42) = v15 | 4;
    }
    Start[0].m128i_i64[0] = v14;
    Start[0].m128i_i64[1] = v12;
    Start[4].m128i_i64[1] = 0LL;
    Start[4].m128i_i8[3] = 0;
    if ( !v13 || !v11 || v12 < v14 )
      goto LABEL_39;
    v16 = v11 == 1 ? 0LL : v14 % v11;
    if ( v16 || v12 - v14 + 1 != v13 )
      goto LABEL_39;
    v17 = (*(__int64 (__fastcall **)(__int64, __m128i *))(a1 + 224))(a1, Start);
    if ( v17 < 0 )
      break;
    v18 = *(__int64 (__fastcall **)())(a1 + 256);
    if ( v18 == PciIoArbiter_AddAllocation )
    {
      v36[0] = Start[0];
      v36[2] = Start[2];
      v37 = Start[4];
      v19 = _mm_cvtsi128_si32(_mm_srli_si128(Start[4], 8));
      v36[1] = Start[1];
      v36[3] = Start[3];
      if ( (v19 & 8) != 0 && (v19 & 4) != 0 && Start[0].m128i_i64[0] < 0xFFFFuLL )
      {
        v30 = Start[0].m128i_i64[1];
        if ( Start[0].m128i_i64[0] < (unsigned __int64)Start[0].m128i_i64[1] )
        {
          v31 = *(_QWORD *)&v36[0];
          do
          {
            if ( v31 >= 0xFFFF )
              break;
            *((_QWORD *)&v36[0] + 1) = v30 - v31 < 0xFF ? v30 : v31 + 255;
            ArbAddAllocation(a1, v36);
            v30 = Start[0].m128i_i64[1];
            v31 += 1024LL;
            *(_QWORD *)&v36[0] = v31;
          }
          while ( v31 < Start[0].m128i_i64[1] );
        }
      }
      else
      {
        RtlAddRange_0(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          Start[0].m128i_u64[0],
          Start[0].m128i_u64[1],
          Start[4].m128i_u8[2],
          2 * (*(_DWORD *)(Start[2].m128i_i64[1] + 36) & 1) + 1,
          0LL,
          *(PVOID *)(Start[2].m128i_i64[0] + 32));
        v20 = *(_QWORD *)(Start[2].m128i_i64[1] + 40);
        v21 = *(_WORD *)(v20 + 4);
        if ( (v21 & 0xC) != 0 )
        {
          v32 = 1024;
          if ( (v21 & 4) == 0 )
            v32 = 4096;
          if ( (*(_BYTE *)(v20 + 4) & 0x20) == 0 )
            v37.m128i_i8[2] |= 0x10u;
          v33 = v32;
          v34 = v32 + *(_QWORD *)&v36[0];
          for ( *(_QWORD *)&v36[0] = v34; v34 <= 0xFFFF; *(_QWORD *)&v36[0] = v34 )
          {
            *((_QWORD *)&v36[0] + 1) = v34 + *(_QWORD *)(Start[2].m128i_i64[1] + 16) - 1LL;
            ArbAddAllocation(a1, v36);
            v34 += v33;
          }
        }
      }
    }
    else if ( (char *)v18 == (char *)ArbAddAllocation )
    {
      RtlAddRange_0(
        *(PRTL_RANGE_LIST *)(a1 + 48),
        Start[0].m128i_u64[0],
        Start[0].m128i_u64[1],
        Start[4].m128i_u8[2],
        2 * (*(_DWORD *)(Start[2].m128i_i64[1] + 36) & 1) + 1,
        0LL,
        *(PVOID *)(Start[2].m128i_i64[0] + 32));
    }
    else
    {
      ((void (__fastcall *)(__int64, __m128i *))v18)(a1, Start);
    }
    v22 = v6[9];
    v23 = Start[0].m128i_i64[0];
    v24 = *(_QWORD *)(Start[2].m128i_i64[1] + 40);
    v25 = *(__int64 (__fastcall **)())(a1 + 128);
    if ( v25 == PciArbiter_PackResource )
    {
      v26 = *(_BYTE *)(v24 + 1);
      if ( (v26 == 3 && (*(_BYTE *)(v24 + 4) & 0x44) == 0x40
         || ((v26 - 3) & 0xFB) == 0 && (*(_BYTE *)(v24 + 4) & 0x44) == 0x44
         || v26 == 1 && *(char *)(v24 + 4) < 0)
        && !*(_DWORD *)(v24 + 8) )
      {
        *(_BYTE *)v22 = 0;
      }
      else
      {
        *(_BYTE *)v22 = v26;
      }
      *(_WORD *)(v22 + 2) = *(_WORD *)(v24 + 4);
      *(_BYTE *)(v22 + 1) = *(_BYTE *)(v24 + 2);
      *(_QWORD *)(v22 + 4) = v23;
      *(_DWORD *)(v22 + 12) = *(_DWORD *)(v24 + 8);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, __int64, __int64))v25)(
        *(_QWORD *)(Start[2].m128i_i64[1] + 40),
        Start[0].m128i_i64[0],
        v22);
    }
    if ( (Start[4].m128i_i8[0] & 0x10) != 0 )
    {
      ExFreePoolWithTag((PVOID)Start[4].m128i_i64[1], 0);
      Start[4].m128i_i16[0] &= ~0x10u;
    }
LABEL_39:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_40;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v17;
}
