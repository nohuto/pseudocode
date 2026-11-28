/*
 * XREFs of ArbBootAllocation @ 0x1C0043730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     RtlAddRange_0 @ 0x1C000A329 (RtlAddRange_0.c)
 *     RtlFreeRangeList_0 @ 0x1C000A341 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ArbAddAllocation @ 0x1C0044790 (ArbAddAllocation.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // r14
  __int64 (__fastcall *v7)(__int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  __int64 v8; // rdi
  int v9; // esi
  ULONGLONG v10; // rax
  ULONGLONG v11; // r8
  unsigned __int64 v12; // rcx
  ULONGLONG v13; // r10
  unsigned __int64 v14; // r9
  int v15; // edx
  unsigned __int64 v16; // rdx
  int v17; // edi
  __int64 (__fastcall *v18)(); // rax
  char v19; // al
  __int16 v20; // ax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(); // rax
  char v25; // dl
  __int64 v26; // rcx
  __int64 result; // rax
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdi
  __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  __m128i Start[5]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v34[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v35; // [rsp+D0h] [rbp-30h]
  ULONGLONG MinimumAddress; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG MaximumAddress; // [rsp+E8h] [rbp-18h] BYREF
  ULONGLONG v38; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG Alignment; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]

  memset(Start, 0, sizeof(Start));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  v38 = 0LL;
  Alignment = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  Start[3].m128i_i64[1] = (__int64)&MinimumAddress;
  Start[2].m128i_i64[1] = (__int64)&MinimumAddress;
  Start[4].m128i_i16[0] = 2;
  Start[3].m128i_i32[0] = 1;
  Start[4].m128i_i8[2] = 1;
  RtlCopyRangeList(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_40:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v26 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v26;
    return result;
  }
  while ( 1 )
  {
    v7 = *(__int64 (__fastcall **)(__int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
    Start[2].m128i_i64[0] = (__int64)v6;
    v8 = v6[3];
    v41 = v8;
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
        v38 = v13;
        v11 = *(unsigned int *)(v8 + 12);
      }
      else
      {
        v10 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v8, &Alignment, &MinimumAddress, &MaximumAddress);
        v11 = Alignment;
        v12 = MaximumAddress;
        v13 = v10;
        v14 = MinimumAddress;
        v38 = v10;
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
      v28 = v7(v8, &MinimumAddress, &MaximumAddress, &v38, &Alignment);
      v11 = Alignment;
      v13 = v38;
      v9 = v28;
      v12 = MaximumAddress;
      v14 = MinimumAddress;
    }
    if ( v9 >= 0 )
    {
      v15 = 0;
      HIDWORD(v40) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v15 = 1;
        HIDWORD(v40) = 1;
      }
      if ( v12 - v14 + 1 == v13 )
      {
        v15 |= 2u;
        HIDWORD(v40) = v15;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v15 |= 8u;
        HIDWORD(v40) = v15;
      }
      if ( v12 < v14 )
        HIDWORD(v40) = v15 | 4;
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
      v34[0] = Start[0];
      v34[2] = Start[2];
      v35 = Start[4];
      v19 = _mm_cvtsi128_si32(_mm_srli_si128(Start[4], 8));
      v34[1] = Start[1];
      v34[3] = Start[3];
      if ( (v19 & 8) != 0 && (v19 & 4) != 0 && Start[0].m128i_i64[0] < 0xFFFFuLL )
      {
        v29 = Start[0].m128i_i64[1];
        if ( Start[0].m128i_i64[0] < (unsigned __int64)Start[0].m128i_i64[1] )
        {
          v30 = *(_QWORD *)&v34[0];
          do
          {
            if ( v30 >= 0xFFFF )
              break;
            *((_QWORD *)&v34[0] + 1) = v29 - v30 < 0xFF ? v29 : v30 + 255;
            ArbAddAllocation(a1, v34);
            v29 = Start[0].m128i_i64[1];
            v30 += 1024LL;
            *(_QWORD *)&v34[0] = v30;
          }
          while ( v30 < Start[0].m128i_i64[1] );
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
        v20 = *(_WORD *)(*(_QWORD *)(Start[2].m128i_i64[1] + 40) + 4LL);
        if ( (v20 & 0xC) != 0 )
        {
          if ( (v20 & 0x20) == 0 )
            v35.m128i_i8[2] |= 0x10u;
          v31 = 1024LL;
          if ( (v20 & 4) == 0 )
            v31 = 4096LL;
          v32 = v31 + *(_QWORD *)&v34[0];
          for ( *(_QWORD *)&v34[0] = v32; v32 <= 0xFFFF; *(_QWORD *)&v34[0] = v32 )
          {
            *((_QWORD *)&v34[0] + 1) = v32 + *(_QWORD *)(Start[2].m128i_i64[1] + 16) - 1LL;
            ArbAddAllocation(a1, v34);
            v32 += v31;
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
    v21 = v6[9];
    v22 = Start[0].m128i_i64[0];
    v23 = *(_QWORD *)(Start[2].m128i_i64[1] + 40);
    v24 = *(__int64 (__fastcall **)())(a1 + 128);
    if ( v24 == PciArbiter_PackResource )
    {
      v25 = *(_BYTE *)(v23 + 1);
      if ( v25 == 3 )
      {
        if ( (*(_BYTE *)(v23 + 4) & 0x44) == 0x40 )
          goto LABEL_42;
      }
      else if ( v25 != 7 )
      {
LABEL_33:
        if ( v25 != 1 || *(char *)(v23 + 4) >= 0 )
        {
LABEL_35:
          *(_BYTE *)v21 = v25;
          goto LABEL_36;
        }
LABEL_42:
        if ( *(_DWORD *)(v23 + 8) )
          goto LABEL_35;
        *(_BYTE *)v21 = 0;
LABEL_36:
        *(_WORD *)(v21 + 2) = *(_WORD *)(v23 + 4);
        *(_BYTE *)(v21 + 1) = *(_BYTE *)(v23 + 2);
        *(_QWORD *)(v21 + 4) = v22;
        *(_DWORD *)(v21 + 12) = *(_DWORD *)(v23 + 8);
        goto LABEL_37;
      }
      if ( (*(_BYTE *)(v23 + 4) & 0x44) != 0x44 )
        goto LABEL_33;
      goto LABEL_42;
    }
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))v24)(
      v23,
      Start[0].m128i_i64[0],
      v21,
      Start[0].m128i_i64[0]);
LABEL_37:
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
