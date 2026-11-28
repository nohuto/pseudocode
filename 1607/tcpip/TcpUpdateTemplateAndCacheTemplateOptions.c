/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0013E20
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_pqqqqqqqqqq @ 0x1C01229F8 (Template_pqqqqqqqqqq.c)
 *     Template_pqz @ 0x1C0122B0C (Template_pqz.c)
 *     TcpCcmInitializeCcmState @ 0x1C013324C (TcpCcmInitializeCcmState.c)
 *     TcpConvertCwndLevelToCwnd @ 0x1C01354C4 (TcpConvertCwndLevelToCwnd.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, int a2)
{
  int v2; // r8d
  int v5; // edx
  unsigned int v6; // eax
  char v7; // cl
  char v8; // r9
  int v9; // eax
  unsigned __int64 v10; // r11
  unsigned __int8 v11; // al
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  char v15; // r10
  __int64 v16; // r9
  _BYTE *v17; // rcx
  unsigned int v18; // eax
  char v19; // dl
  __int64 v20; // r8
  __int64 v21; // rdx
  signed __int32 v22; // eax
  unsigned __int8 v23; // al
  __int16 v24; // r8
  __int64 v25; // r10
  unsigned int v26; // r9d
  unsigned int v27; // r11d
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 result; // rax
  int v31; // ecx
  unsigned int v32; // eax
  char v33; // cl
  unsigned int v34; // eax
  int v35; // esi
  unsigned int v36; // edi
  _DWORD *v37; // rbx
  unsigned int v38; // edi
  unsigned int v39; // edi
  __int16 v40; // ax
  int v41; // ecx
  int v42; // edx
  __int16 v43; // [rsp+28h] [rbp-B0h]
  char v44; // [rsp+30h] [rbp-A8h]
  char v45; // [rsp+38h] [rbp-A0h]
  char v46; // [rsp+40h] [rbp-98h]
  char v47; // [rsp+48h] [rbp-90h]
  char v48; // [rsp+50h] [rbp-88h]
  char v49; // [rsp+58h] [rbp-80h]
  char v50; // [rsp+60h] [rbp-78h]
  char v51; // [rsp+68h] [rbp-70h]
  _QWORD v52[2]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v53[2]; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v54[2]; // [rsp+98h] [rbp-40h] BYREF

  v2 = *(_DWORD *)(a1 + 540);
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v5 = *(_DWORD *)(a1 + 588);
    if ( (v5 & 1) == 0 )
      goto LABEL_96;
    if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0 || (v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v6 = *(_DWORD *)(a1 + 504);
    if ( v6 >> 3 < 0x2710 )
      v7 = 1;
    else
LABEL_96:
      v7 = 0;
    v8 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 208LL);
    if ( v7 && (v5 & 0x8000) != 0 )
    {
      if ( v8 )
        v9 = 3;
      else
        v9 = 1;
    }
    else
    {
      v9 = 0;
      if ( v8 )
        v9 = 4;
    }
    *(_DWORD *)(a1 + 540) = v2 ^ (v9 ^ v2) & 0xFFFFFF;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x40000) != 0 )
    {
      v52[1] = 0LL;
      v52[0] = a1;
      Template_pqz(
        (v2 ^ (v9 ^ v2) & 0xFFFFFF) << 8 >> 8,
        v5,
        (unsigned int)v52,
        a1,
        v9,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  v10 = 0x1C0000000uLL;
  *(_WORD *)(a1 + 562) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8)];
  *(_BYTE *)(a1 + 579) ^= (*(_BYTE *)(a1 + 579) ^ (2
                                                 * byte_1C01CFDF0[20 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8)])) & 2;
  *(_WORD *)(a1 + 566) = word_1C01CFDE4[10 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8)];
  *(_BYTE *)(a1 + 580) ^= (*(_BYTE *)(a1 + 580) ^ (byte_1C01CFDF1[20 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8)] << 6)) & 0x40;
  v11 = *(_BYTE *)(a1 + 570);
  *(_BYTE *)(a1 + 580) = *(_BYTE *)(a1 + 580) & 0x7F | (byte_1C01CFDF2[20
                                                                     * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8)] << 7);
  if ( v11 )
    *(_WORD *)(a1 + 566) = TcpConvertCwndLevelToCwnd(v11);
  v12 = *(_DWORD *)(a1 + 588);
  if ( (v12 & 0x80u) == 0 )
  {
    v13 = *(_DWORD *)(a1 + 540);
    v14 = v13 << 8 >> 8;
    if ( v14 < 5 )
    {
      v15 = *(_BYTE *)(a1 + 579);
      v16 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8);
      *(_WORD *)(a1 + 568) = *(_WORD *)(v16 + v10 + 1900008);
      if ( v15 >= 0 )
        *(_BYTE *)(a1 + 571) = *(_BYTE *)(v16 + v10 + 1900013);
      if ( v14 == 2 || (unsigned int)(v14 - 3) <= 1 && *(_DWORD *)(v16 + v10 + 1900008) != 1 )
        *(_BYTE *)(a1 + 579) = v15 & 0xF7;
      if ( !TcpSupplementalRos && (v13 & 0x1000000) == 0 && (unsigned int)(v14 - 3) > 1 )
      {
        v17 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v17 )
        {
          if ( v17 != (_BYTE *)-144LL )
          {
            if ( v17[152] )
            {
              v40 = (unsigned __int8)v17[146];
              *(_BYTE *)(a1 + 579) &= ~8u;
              *(_WORD *)(a1 + 568) = v40;
            }
            if ( v17[156] && *(char *)(a1 + 579) >= 0 )
              *(_BYTE *)(a1 + 571) = v17[144];
          }
        }
      }
    }
  }
  if ( (v12 & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0 || (v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v18 = *(_DWORD *)(a1 + 504);
    if ( v18 >> 3 < 0x9C40 )
      *(_BYTE *)(a1 + 579) &= ~8u;
  }
  v19 = *(_BYTE *)(a1 + 575);
  if ( (v19 & 7) == 0 )
    *(_BYTE *)(a1 + 575) = v19 ^ (v19 ^ *(_BYTE *)(v10 + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8) + 1900012)) & 7;
  v20 = *(_BYTE *)(a1 + 575) & 7;
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 566);
  v21 = CcmProviderList;
  if ( (__int64 *)CcmProviderList == &CcmProviderList )
  {
LABEL_117:
    *(_BYTE *)(a1 + 575) = *(_BYTE *)(a1 + 575) & 0xF8 | 1;
    TcpCcmInitializeCcmState(a1, v21, v20);
  }
  else
  {
    while ( *(_DWORD *)(v21 + 40) != (_DWORD)v20 )
    {
      v21 = *(_QWORD *)v21;
      if ( (__int64 *)v21 == &CcmProviderList )
        goto LABEL_117;
    }
    do
      v22 = *(_DWORD *)(v21 + 16);
    while ( (v22 & 1) == 0 && v22 != _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 16), v22 + 2, v22) );
    (*(void (__fastcall **)(__int64))(v10 + 40LL * (int)v20 + 1896048))(a1 + 200);
    *(_WORD *)(a1 + 586) |= 0x4000u;
  }
  if ( (*(_BYTE *)(a1 + 575) & 7) == 4 && *(_WORD *)(a1 + 566) > 2u )
  {
    *(_WORD *)(a1 + 566) = 2;
    *(_DWORD *)(a1 + 192) = 2 * *(_DWORD *)(a1 + 164);
  }
  v23 = *(_BYTE *)(a1 + 536);
  if ( v23 == 1 && *(_WORD *)(a1 + 566) > 4u )
  {
    *(_WORD *)(a1 + 566) = 4;
  }
  else
  {
    if ( v23 < 2u || *(_WORD *)(a1 + 566) <= 1u )
      goto LABEL_48;
    *(_WORD *)(a1 + 566) = 1;
  }
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 566);
LABEL_48:
  if ( (*(_BYTE *)(a1 + 576) & 2) == 0 )
  {
    v24 = *(_WORD *)(a1 + 122);
    if ( (v24 & 0x80u) != 0 || ((((int)(*(_DWORD *)(a1 + 540) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0 )
      goto LABEL_51;
    if ( (*(_DWORD *)(a1 + 588) & 1) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0
        || (v34 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      {
        v34 = *(_DWORD *)(a1 + 504);
      }
      if ( v34 >> 3 < 0x3E8 )
      {
LABEL_51:
        *(_DWORD *)(a1 + 544) *= 8;
        v25 = *(unsigned int *)(a1 + 164);
        v26 = *(_DWORD *)(a1 + 544);
        v27 = 0xFFFF << *(_BYTE *)(a1 + 585);
        if ( (_DWORD)v25 )
        {
          v28 = v26 / (unsigned int)v25;
          if ( v26 / (unsigned int)v25 < 4 )
          {
            v29 = (unsigned int)(4 * v25);
          }
          else if ( v26 == (_DWORD)v25 * (v26 / (unsigned int)v25) )
          {
            v29 = v26;
          }
          else
          {
            v29 = v25 * ++v28;
          }
          if ( v29 > v27 )
          {
            if ( v27 == (_DWORD)v25 * v28 )
              LODWORD(v29) = 0xFFFF << *(_BYTE *)(a1 + 585);
            else
              LODWORD(v29) = v25 * (v27 / (unsigned int)v25);
          }
          *(_DWORD *)(a1 + 544) = v29;
        }
        *(_DWORD *)(a1 + 116) |= 0x800u;
        *(_WORD *)(a1 + 122) = v24 | 0x80;
      }
    }
  }
  result = 300LL;
  if ( *(_WORD *)(a1 + 562) != 300 && !*(_DWORD *)(a1 + 556) )
    *(_DWORD *)(a1 + 556) = 18900;
  v31 = *(_DWORD *)(a1 + 588);
  if ( (v31 & 0x80u) != 0 )
    goto LABEL_67;
  result = (unsigned int)(((int)(*(_DWORD *)(a1 + 540) << 8) >> 8) - 3);
  if ( (unsigned int)result > 1 && (v31 & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0 || (v32 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v32 = *(_DWORD *)(a1 + 504);
    result = v32 >> 3;
    if ( (unsigned int)result < 0x2710 )
LABEL_67:
      *(_BYTE *)(a1 + 580) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(a1 + 580) & 0x40) == 0 )
    goto LABEL_69;
  v35 = *(_DWORD *)(a1 + 124);
  v36 = *(_DWORD *)(a1 + 504);
  result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x4B526354u);
  v37 = (_DWORD *)result;
  if ( result )
  {
    result = (__int64)memset((void *)result, 0, 0x90uLL);
    *v37 = v36 + 1;
    if ( v36 + 1 >= v36 )
    {
      *v37 = v36;
      v38 = v36 >> 2;
      if ( v38 <= 0x3E8 )
        v38 = 1000;
      v37[1] = v38;
      v39 = (8 * v38) >> 4;
      if ( v39 <= 0x3E8 )
        v39 = 1000;
      v37[2] = v39;
    }
    v37[4] = v35;
    v37[20] = a2;
  }
  *(_QWORD *)(a1 + 696) = v37;
  if ( !v37 )
  {
    *(_BYTE *)(a1 + 580) &= ~0x40u;
    goto LABEL_69;
  }
  if ( dword_1C01C9064 != 1 )
    return result;
  v33 = TcpipTraceFiltersExist;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v53[0] = a1;
    v53[1] = 0LL;
    result = Template_pqqqqqqq(
               (unsigned __int8)TcpipTraceFiltersExist,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v53,
               a1,
               1,
               *v37,
               v37[1],
               v37[2],
               *(_DWORD *)(a1 + 124),
               a2,
               *(_DWORD *)(a1 + 504));
LABEL_69:
    if ( dword_1C01C9064 != 1 )
      return result;
    v33 = TcpipTraceFiltersExist;
  }
  if ( (!v33 || (*(_WORD *)(a1 + 586) & 0x1000) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v41 = *(_DWORD *)(a1 + 540);
    v42 = *(unsigned __int16 *)(a1 + 566);
    v51 = *(_BYTE *)(a1 + 580) >> 7;
    v50 = (*(_BYTE *)(a1 + 580) & 0x40) != 0;
    v49 = *(_BYTE *)(a1 + 571);
    v48 = *(_WORD *)(a1 + 568);
    v47 = *(_BYTE *)(a1 + 572);
    v46 = *(_BYTE *)(a1 + 575) & 7;
    v45 = *(_WORD *)(a1 + 566);
    v44 = (*(_BYTE *)(a1 + 579) & 2) != 0;
    v54[1] = 0LL;
    v43 = *(_WORD *)(a1 + 562);
    v54[0] = a1;
    return Template_pqqqqqqqqqq(
             v41 << 8 >> 8,
             v42,
             (unsigned int)v54,
             a1,
             v41,
             v43,
             v44,
             v45,
             v46,
             v47,
             v48,
             v49,
             v50,
             v51);
  }
  return result;
}
