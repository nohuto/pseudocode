/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C006F340
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_pqqqqqqqqqq @ 0x1C0121D74 (Template_pqqqqqqqqqq.c)
 *     Template_pqz @ 0x1C0121E90 (Template_pqz.c)
 *     TcpCcmInitializeCcmState @ 0x1C0131330 (TcpCcmInitializeCcmState.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // r14
  int v5; // edx
  unsigned int v6; // eax
  char v7; // r9
  int v8; // eax
  unsigned int v9; // r8d
  char v10; // al
  int v11; // edx
  int v12; // ecx
  char v13; // r9
  __int64 v14; // r8
  char v15; // r9
  _BYTE *v16; // rcx
  char v17; // dl
  __int64 v18; // r8
  __int64 v19; // rdx
  signed __int32 v20; // eax
  unsigned __int8 v21; // al
  __int16 v22; // r9
  __int64 v23; // r11
  unsigned int v24; // r10d
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  __int64 v27; // rcx
  __int64 result; // rax
  int v29; // ecx
  unsigned int v30; // eax
  char v31; // cl
  unsigned int v32; // eax
  int v33; // esi
  unsigned int v34; // edi
  _DWORD *v35; // rbx
  unsigned int v36; // edi
  unsigned int v37; // edi
  __int16 v38; // ax
  int v39; // ecx
  int v40; // edx
  __int16 v41; // [rsp+28h] [rbp-B0h]
  char v42; // [rsp+30h] [rbp-A8h]
  char v43; // [rsp+38h] [rbp-A0h]
  char v44; // [rsp+40h] [rbp-98h]
  char v45; // [rsp+48h] [rbp-90h]
  char v46; // [rsp+50h] [rbp-88h]
  char v47; // [rsp+58h] [rbp-80h]
  char v48; // [rsp+60h] [rbp-78h]
  char v49; // [rsp+68h] [rbp-70h]
  _QWORD v50[2]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v51[2]; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v52[2]; // [rsp+98h] [rbp-40h] BYREF

  v2 = *(_DWORD *)(a1 + 564);
  v4 = a1;
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v5 = *(_DWORD *)(a1 + 612);
    if ( (v5 & 1) == 0 )
      goto LABEL_93;
    if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0
      || (a1 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL), (v6 = *(_DWORD *)(a1 + 4)) == 0) )
    {
      v6 = *(_DWORD *)(v4 + 528);
    }
    if ( v6 >> 3 < 0x2710 )
      LODWORD(a1) = 1;
    else
LABEL_93:
      LOBYTE(a1) = 0;
    v7 = *(_BYTE *)(*(_QWORD *)(v4 + 16) + 212LL);
    if ( (_BYTE)a1 && (v5 & 0x4000) != 0 )
    {
      if ( v7 )
        v8 = 3;
      else
        v8 = 1;
    }
    else
    {
      v8 = 0;
      if ( v7 )
        v8 = 4;
    }
    v9 = v8 | v2 & 0xFF000000;
    *(_DWORD *)(v4 + 564) = v9;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 610) & 0x200) != 0)
      && (dword_1C01E4FD4 & 0x40000) != 0 )
    {
      v50[1] = 0LL;
      v50[0] = v4;
      Template_pqz(a1, v5, (unsigned int)v50, v4, v9, (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(v4 + 586) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8)];
  *(_BYTE *)(v4 + 604) ^= (*(_BYTE *)(v4 + 604) ^ (2
                                                 * byte_1C01E4E30[20 * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8)])) & 2;
  *(_WORD *)(v4 + 590) = word_1C01E4E24[10 * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8)];
  *(_BYTE *)(v4 + 605) ^= (*(_BYTE *)(v4 + 605) ^ (byte_1C01E4E31[20 * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8)] << 6)) & 0x40;
  v10 = *(_BYTE *)(v4 + 594);
  *(_BYTE *)(v4 + 605) = *(_BYTE *)(v4 + 605) & 0x7F | (byte_1C01E4E32[20
                                                                     * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8)] << 7);
  if ( v10 )
  {
    switch ( v10 )
    {
      case 1:
        v38 = 10;
        break;
      case 2:
        v38 = 16;
        break;
      case 3:
        v38 = 32;
        break;
      case 4:
        v38 = 64;
        break;
      default:
        v38 = 4;
        break;
    }
    *(_WORD *)(v4 + 590) = v38;
  }
  if ( (*(_DWORD *)(v4 + 612) & 0x80u) == 0 )
  {
    v11 = *(_DWORD *)(v4 + 564);
    v12 = v11 << 8 >> 8;
    if ( v12 < 5 )
    {
      v13 = *(_BYTE *)(v4 + 604);
      v14 = 20 * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8);
      *(_WORD *)(v4 + 592) = *(_WORD *)((char *)&unk_1C01E4E28 + v14);
      v15 = v13 & 0x40;
      if ( !v15 )
        *(_BYTE *)(v4 + 595) = algn_1C01E4E2D[v14];
      if ( !TcpSupplementalRos && (v11 & 0x1000000) == 0 && (unsigned int)(v12 - 3) > 1 )
      {
        v16 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(v4 + 24) + 8LL) + 24LL);
        if ( v16 )
        {
          if ( v16 != (_BYTE *)-144LL )
          {
            if ( v16[152] )
              *(_WORD *)(v4 + 592) = (unsigned __int8)v16[146];
            if ( v16[156] && !v15 )
              *(_BYTE *)(v4 + 595) = v16[144];
          }
        }
      }
    }
  }
  v17 = *(_BYTE *)(v4 + 600);
  if ( (v17 & 7) == 0 )
    *(_BYTE *)(v4 + 600) = v17 ^ (v17 ^ byte_1C01E4E2C[20 * ((__int64)(int)(*(_DWORD *)(v4 + 564) << 8) >> 8)]) & 7;
  v18 = *(_BYTE *)(v4 + 600) & 7;
  *(_DWORD *)(v4 + 192) = *(_DWORD *)(v4 + 164) * *(unsigned __int16 *)(v4 + 590);
  v19 = CcmProviderList;
  if ( (__int64 *)CcmProviderList == &CcmProviderList )
  {
LABEL_123:
    *(_BYTE *)(v4 + 600) = *(_BYTE *)(v4 + 600) & 0xF8 | 1;
    TcpCcmInitializeCcmState(v4, v19, v18);
  }
  else
  {
    while ( *(_DWORD *)(v19 + 40) != (_DWORD)v18 )
    {
      v19 = *(_QWORD *)v19;
      if ( (__int64 *)v19 == &CcmProviderList )
        goto LABEL_123;
    }
    do
      v20 = *(_DWORD *)(v19 + 16);
    while ( (v20 & 1) == 0 && v20 != _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 16), v20 + 2, v20) );
    ((void (__fastcall *)(__int64))qword_1C01E3ED0[5 * v18])(v4 + 200);
    *(_WORD *)(v4 + 610) |= 0x800u;
  }
  if ( (*(_BYTE *)(v4 + 600) & 7) == 4 && *(_WORD *)(v4 + 590) > 2u )
  {
    *(_WORD *)(v4 + 590) = 2;
    *(_DWORD *)(v4 + 192) = 2 * *(_DWORD *)(v4 + 164);
  }
  v21 = *(_BYTE *)(v4 + 560);
  if ( v21 == 1 && *(_WORD *)(v4 + 590) > 4u )
  {
    *(_WORD *)(v4 + 590) = 4;
  }
  else
  {
    if ( v21 < 2u || *(_WORD *)(v4 + 590) <= 1u )
      goto LABEL_40;
    *(_WORD *)(v4 + 590) = 1;
  }
  *(_DWORD *)(v4 + 192) = *(_DWORD *)(v4 + 164) * *(unsigned __int16 *)(v4 + 590);
LABEL_40:
  if ( (*(_BYTE *)(v4 + 601) & 2) == 0 )
  {
    v22 = *(_WORD *)(v4 + 122);
    if ( (v22 & 0x100) != 0 || ((((int)(*(_DWORD *)(v4 + 564) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0 )
      goto LABEL_43;
    if ( (*(_DWORD *)(v4 + 612) & 1) != 0 )
    {
      if ( (*(_BYTE *)(v4 + 584) & 0x40) == 0
        || (v32 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 48LL) + 4LL)) == 0 )
      {
        v32 = *(_DWORD *)(v4 + 528);
      }
      if ( v32 >> 3 < 0x3E8 )
      {
LABEL_43:
        *(_DWORD *)(v4 + 568) *= 8;
        v23 = *(unsigned int *)(v4 + 164);
        v24 = *(_DWORD *)(v4 + 568);
        v25 = 0xFFFF << *(_BYTE *)(v4 + 609);
        if ( (_DWORD)v23 )
        {
          if ( (_DWORD)v23 == 1460 )
            v26 = v24 / 0x5B4;
          else
            v26 = v24 / (unsigned int)v23;
          if ( v26 < 4 )
          {
            v27 = (unsigned int)(4 * v23);
          }
          else if ( v24 == (_DWORD)v23 * v26 )
          {
            v27 = *(unsigned int *)(v4 + 568);
          }
          else
          {
            v27 = v23 * ++v26;
          }
          if ( v27 > v25 )
          {
            if ( v25 == (_DWORD)v23 * v26 )
              LODWORD(v27) = 0xFFFF << *(_BYTE *)(v4 + 609);
            else
              LODWORD(v27) = v23 * (v25 / (unsigned int)v23);
          }
          *(_DWORD *)(v4 + 568) = v27;
        }
        *(_DWORD *)(v4 + 116) |= 0x800u;
        *(_WORD *)(v4 + 122) = v22 | 0x100;
      }
    }
  }
  result = 300LL;
  if ( *(_WORD *)(v4 + 586) != 300 && !*(_DWORD *)(v4 + 580) )
    *(_DWORD *)(v4 + 580) = 18900;
  v29 = *(_DWORD *)(v4 + 612);
  if ( (v29 & 0x80u) != 0 )
    goto LABEL_61;
  result = (unsigned int)(((int)(*(_DWORD *)(v4 + 564) << 8) >> 8) - 3);
  if ( (unsigned int)result > 1 && (v29 & 1) != 0 )
  {
    if ( (*(_BYTE *)(v4 + 584) & 0x40) == 0 || (v30 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 688) + 48LL) + 4LL)) == 0 )
      v30 = *(_DWORD *)(v4 + 528);
    result = v30 >> 3;
    if ( (unsigned int)result < 0x2710 )
LABEL_61:
      *(_BYTE *)(v4 + 605) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(v4 + 605) & 0x40) == 0 )
    goto LABEL_63;
  v33 = *(_DWORD *)(v4 + 124);
  v34 = *(_DWORD *)(v4 + 528) >> 3;
  result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x4B526354u);
  v35 = (_DWORD *)result;
  if ( result )
  {
    result = (__int64)memset((void *)result, 0, 0x90uLL);
    *v35 = v34 + 1;
    if ( v34 + 1 >= v34 )
    {
      *v35 = v34;
      v36 = v34 >> 2;
      if ( v36 <= 0x3E8 )
        v36 = 1000;
      v35[1] = v36;
      v37 = (8 * v36) >> 4;
      if ( v37 <= 0x3E8 )
        v37 = 1000;
      v35[2] = v37;
    }
    v35[4] = v33;
    v35[20] = a2;
  }
  *(_QWORD *)(v4 + 720) = v35;
  if ( !v35 )
  {
    *(_BYTE *)(v4 + 605) &= ~0x40u;
    goto LABEL_63;
  }
  if ( dword_1C01DE0A4 != 1 )
    return result;
  v31 = TcpipTraceFiltersExist;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v51[0] = v4;
    v51[1] = 0LL;
    result = Template_pqqqqqqq(
               (unsigned __int8)TcpipTraceFiltersExist,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v51,
               v4,
               1,
               *v35,
               v35[1],
               v35[2],
               *(_DWORD *)(v4 + 124),
               a2,
               *(_DWORD *)(v4 + 528) >> 3);
LABEL_63:
    if ( dword_1C01DE0A4 != 1 )
      return result;
    v31 = TcpipTraceFiltersExist;
  }
  if ( (!v31 || (*(_WORD *)(v4 + 610) & 0x200) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v39 = *(_DWORD *)(v4 + 564);
    v40 = *(unsigned __int16 *)(v4 + 590);
    v49 = *(_BYTE *)(v4 + 605) >> 7;
    v48 = (*(_BYTE *)(v4 + 605) & 0x40) != 0;
    v47 = *(_BYTE *)(v4 + 595);
    v46 = *(_WORD *)(v4 + 592);
    v45 = *(_BYTE *)(v4 + 596);
    v44 = *(_BYTE *)(v4 + 600) & 7;
    v43 = *(_WORD *)(v4 + 590);
    v42 = (*(_BYTE *)(v4 + 604) & 2) != 0;
    v52[1] = 0LL;
    v41 = *(_WORD *)(v4 + 586);
    v52[0] = v4;
    return Template_pqqqqqqqqqq(
             v39 << 8 >> 8,
             v40,
             (unsigned int)v52,
             v4,
             v39,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             v47,
             v48,
             v49);
  }
  return result;
}
