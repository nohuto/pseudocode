/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0094CF0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C0122630 (McTemplateK0pqqqqqqqqqq.c)
 *     McTemplateK0pqz @ 0x1C01227E8 (McTemplateK0pqz.c)
 *     TcpCcmInitializeCcmState @ 0x1C0137B80 (TcpCcmInitializeCcmState.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // r15d
  int v5; // r9d
  unsigned int v6; // eax
  char v7; // cl
  int v8; // eax
  unsigned int v9; // r8d
  unsigned __int8 v10; // al
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  char v14; // r9
  __int64 v15; // rdx
  _BYTE *v16; // rcx
  _BYTE *v17; // rdx
  char v18; // dl
  __int64 v19; // r8
  __int64 i; // rdx
  signed __int32 v21; // eax
  unsigned __int8 v22; // al
  int v23; // esi
  __int16 v24; // bx
  __int64 v25; // r10
  unsigned int v26; // r11d
  unsigned int v27; // r9d
  unsigned int v28; // r8d
  __int64 v29; // rcx
  __int64 result; // rax
  int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // r14d
  unsigned int v35; // edi
  _DWORD *v36; // rbx
  int v37; // eax
  unsigned int v38; // edi
  __int16 v39; // ax
  char v40; // r10
  int v41; // edx
  char v42; // [rsp+28h] [rbp-51h]
  char v43; // [rsp+38h] [rbp-41h]
  char v44; // [rsp+40h] [rbp-39h]
  char v45; // [rsp+48h] [rbp-31h]
  char v46; // [rsp+50h] [rbp-29h]
  char v47; // [rsp+58h] [rbp-21h]
  char v48; // [rsp+60h] [rbp-19h]
  char v49; // [rsp+68h] [rbp-11h]
  _QWORD v50[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v51[2]; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v52[2]; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = *(_DWORD *)(a1 + 564);
  v3 = a2;
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v5 = *(_DWORD *)(a1 + 612);
    if ( (v5 & 1) == 0 )
      goto LABEL_89;
    if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v6 = *(_DWORD *)(a1 + 528);
    if ( v6 >> 3 < 0x2710 )
      LOBYTE(a2) = 1;
    else
LABEL_89:
      LOBYTE(a2) = 0;
    v7 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (_BYTE)a2 && (v5 & 0x4000) != 0 )
      v8 = v7 != 0 ? 3 : 1;
    else
      v8 = v7 != 0 ? 4 : 0;
    v9 = v8 | v2 & 0xFF000000;
    *(_DWORD *)(a1 + 564) = v9;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x40000) != 0 )
    {
      v50[0] = a1;
      v50[1] = 0LL;
      McTemplateK0pqz(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)v50,
        a1,
        v9,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 586) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8)];
  *(_BYTE *)(a1 + 604) ^= (*(_BYTE *)(a1 + 604) ^ (4
                                                 * byte_1C01F6D90[20 * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8)])) & 4;
  *(_WORD *)(a1 + 590) = word_1C01F6D84[10 * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8)];
  *(_BYTE *)(a1 + 605) ^= (*(_BYTE *)(a1 + 605) ^ (byte_1C01F6D91[20 * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8)] << 6)) & 0x40;
  v10 = *(_BYTE *)(a1 + 594);
  *(_BYTE *)(a1 + 605) = *(_BYTE *)(a1 + 605) & 0x7F | (byte_1C01F6D92[20
                                                                     * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8)] << 7);
  if ( v10 )
  {
    if ( v10 <= 1u )
    {
      v39 = 10;
    }
    else
    {
      switch ( v10 )
      {
        case 2u:
          v39 = 16;
          break;
        case 3u:
          v39 = 32;
          break;
        case 4u:
          v39 = 64;
          break;
        default:
          v39 = 4;
          break;
      }
    }
    *(_WORD *)(a1 + 590) = v39;
  }
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) == 0 )
  {
    v11 = *(_DWORD *)(a1 + 564);
    v12 = v11 << 8;
    v13 = v11 << 8 >> 8;
    if ( v13 < 5 )
    {
      v14 = *(_BYTE *)(a1 + 604);
      *(_WORD *)(a1 + 592) = word_1C01F6D88[10 * ((__int64)v12 >> 8)];
      if ( v14 >= 0 )
        *(_BYTE *)(a1 + 595) = byte_1C01F6D8D[20 * ((__int64)v12 >> 8)];
      if ( !TcpSupplementalRos && (v11 & 0x1000000) == 0 && (unsigned int)(v13 - 3) > 1 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v15 )
        {
          v16 = (_BYTE *)(v15 + 144);
          v17 = (_BYTE *)(v15 + 152);
        }
        else
        {
          v16 = 0LL;
          v17 = 0LL;
        }
        if ( v16 )
        {
          if ( *v17 )
            *(_WORD *)(a1 + 592) = (unsigned __int8)v16[2];
          if ( v17[4] && v14 >= 0 )
            *(_BYTE *)(a1 + 595) = *v16;
        }
      }
    }
  }
  v18 = *(_BYTE *)(a1 + 600);
  if ( (v18 & 7) == 0 )
    *(_BYTE *)(a1 + 600) = v18 ^ (v18 ^ byte_1C01F6D8C[20 * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8)]) & 7;
  v19 = *(_BYTE *)(a1 + 600) & 7;
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 590);
  for ( i = CcmProviderList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &CcmProviderList )
    {
      i = 0LL;
      goto LABEL_37;
    }
    if ( *(_DWORD *)(i + 40) == (_DWORD)v19 )
      break;
  }
  do
    v21 = *(_DWORD *)(i + 16);
  while ( (v21 & 1) == 0 && v21 != _InterlockedCompareExchange((volatile signed __int32 *)(i + 16), v21 + 2, v21) );
LABEL_37:
  if ( i )
  {
    ((void (__fastcall *)(__int64))qword_1C01F5E70[5 * v19])(a1 + 200);
    *(_WORD *)(a1 + 610) |= 0x800u;
  }
  else
  {
    *(_BYTE *)(a1 + 600) = *(_BYTE *)(a1 + 600) & 0xF8 | 1;
    TcpCcmInitializeCcmState(a1);
  }
  if ( (*(_BYTE *)(a1 + 600) & 7) == 4 && *(_WORD *)(a1 + 590) > 2u )
  {
    *(_WORD *)(a1 + 590) = 2;
    *(_DWORD *)(a1 + 192) = 2 * *(_DWORD *)(a1 + 164);
  }
  v22 = *(_BYTE *)(a1 + 560);
  if ( v22 != 1 )
  {
    if ( v22 < 2u || *(_WORD *)(a1 + 590) <= 1u )
      goto LABEL_42;
    *(_WORD *)(a1 + 590) = 1;
    goto LABEL_92;
  }
  if ( *(_WORD *)(a1 + 590) > 4u )
  {
    *(_WORD *)(a1 + 590) = 4;
LABEL_92:
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 590);
  }
LABEL_42:
  v23 = 1000;
  if ( (*(_BYTE *)(a1 + 601) & 2) == 0 )
  {
    v24 = *(_WORD *)(a1 + 122);
    if ( (v24 & 0x100) != 0 || ((((int)(*(_DWORD *)(a1 + 564) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0 )
      goto LABEL_45;
    if ( (*(_DWORD *)(a1 + 612) & 1) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0
        || (v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      {
        v33 = *(_DWORD *)(a1 + 528);
      }
      if ( v33 >> 3 < 0x3E8 )
      {
LABEL_45:
        *(_DWORD *)(a1 + 568) *= 8;
        v25 = *(unsigned int *)(a1 + 164);
        v26 = *(_DWORD *)(a1 + 568);
        v27 = 0xFFFF << *(_BYTE *)(a1 + 609);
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
              LODWORD(v29) = 0xFFFF << *(_BYTE *)(a1 + 609);
            else
              LODWORD(v29) = v27 - v27 % (unsigned int)v25;
          }
          *(_DWORD *)(a1 + 568) = v29;
        }
        *(_DWORD *)(a1 + 116) |= 0x800u;
        *(_WORD *)(a1 + 122) = v24 | 0x100;
      }
    }
  }
  result = 300LL;
  if ( *(_WORD *)(a1 + 586) != 300 && !*(_DWORD *)(a1 + 580) )
    *(_DWORD *)(a1 + 580) = 18900;
  v31 = *(_DWORD *)(a1 + 612);
  if ( (v31 & 0x80u) != 0 )
    goto LABEL_59;
  result = (unsigned int)(((int)(*(_DWORD *)(a1 + 564) << 8) >> 8) - 3);
  if ( (unsigned int)result > 1 && (v31 & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v32 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v32 = *(_DWORD *)(a1 + 528);
    result = v32 >> 3;
    if ( (unsigned int)result < 0x2710 )
LABEL_59:
      *(_BYTE *)(a1 + 605) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(a1 + 605) & 0x40) == 0 )
  {
LABEL_61:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      return result;
    goto LABEL_62;
  }
  v34 = *(_DWORD *)(a1 + 124);
  v35 = *(_DWORD *)(a1 + 528) >> 3;
  result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x4B526354u);
  v36 = (_DWORD *)result;
  if ( result )
  {
    result = (__int64)memset((void *)result, 0, 0x90uLL);
    *v36 = v35 + 1;
    if ( v35 + 1 >= v35 )
    {
      v37 = 1000;
      *v36 = v35;
      v38 = v35 >> 2;
      if ( v38 > 0x3E8 )
        v37 = v38;
      v36[1] = v37;
      result = (unsigned int)(8 * v37) >> 4;
      if ( (unsigned int)result > 0x3E8 )
        v23 = result;
      v36[2] = v23;
    }
    v36[4] = v34;
    v36[20] = v3;
  }
  *(_QWORD *)(a1 + 720) = v36;
  if ( !v36 )
  {
    *(_BYTE *)(a1 + 605) &= ~0x40u;
    goto LABEL_61;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v51[0] = a1;
    v51[1] = 0LL;
    result = McTemplateK0pqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v51,
               a1,
               1,
               *v36,
               v36[1],
               v36[2],
               *(_DWORD *)(a1 + 124),
               v3,
               *(_DWORD *)(a1 + 528) >> 3);
    goto LABEL_61;
  }
LABEL_62:
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v40 = *(_BYTE *)(a1 + 604);
    v41 = *(_DWORD *)(a1 + 564);
    v49 = *(_BYTE *)(a1 + 605) >> 7;
    v48 = (*(_BYTE *)(a1 + 605) & 0x40) != 0;
    v47 = *(_BYTE *)(a1 + 595);
    v46 = *(_WORD *)(a1 + 592);
    v45 = *(_BYTE *)(a1 + 596);
    v44 = *(_BYTE *)(a1 + 600) & 7;
    v43 = *(_WORD *)(a1 + 590);
    v52[1] = 0LL;
    v42 = *(_WORD *)(a1 + 586);
    v52[0] = a1;
    return McTemplateK0pqqqqqqqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v41 << 8 >> 8,
             (unsigned int)v52,
             a1,
             v41,
             v42,
             (v40 & 4) != 0,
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
