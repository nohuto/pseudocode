/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0046B80
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqqqqqq @ 0x1C0117804 (Template_pqqqqqqqq.c)
 *     Template_pqz @ 0x1C011C76C (Template_pqz.c)
 */

char __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
{
  int v1; // edx
  int v3; // r8d
  unsigned int v4; // eax
  char v5; // cl
  char v6; // r9
  int v7; // ecx
  bool v8; // zf
  int v9; // r8d
  int v10; // edx
  int v11; // ecx
  char v12; // r10
  __int64 v13; // r9
  _BYTE *v14; // rcx
  unsigned int v15; // eax
  char v16; // dl
  char v17; // cl
  __int64 *v18; // rax
  int v19; // r9d
  __int64 v20; // r10
  unsigned int v21; // r8d
  unsigned int v22; // r11d
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // r8d
  signed __int32 v27; // eax
  __int16 v28; // ax
  int v29; // ecx
  int v30; // edx
  char v32; // [rsp+28h] [rbp-70h]
  char v33; // [rsp+38h] [rbp-60h]
  char v34; // [rsp+40h] [rbp-58h]
  char v35; // [rsp+48h] [rbp-50h]
  char v36; // [rsp+50h] [rbp-48h]
  char v37; // [rsp+58h] [rbp-40h]
  _QWORD v38[2]; // [rsp+68h] [rbp-30h] BYREF
  _QWORD v39[2]; // [rsp+78h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 532);
  if ( (v1 & 0xFFFFFF) == 7 )
  {
    v3 = *(_DWORD *)(a1 + 580);
    if ( (v3 & 1) == 0 )
      goto LABEL_61;
    if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v4 = *(_DWORD *)(a1 + 496);
    if ( v4 >> 3 < 0x2710 )
      v5 = 1;
    else
LABEL_61:
      v5 = 0;
    v6 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 208LL);
    if ( v5 && (v3 & 0x8000) != 0 )
    {
      if ( v6 )
        v7 = 3;
      else
        v7 = 1;
    }
    else
    {
      v7 = 0;
      if ( v6 )
        v7 = 4;
    }
    *(_DWORD *)(a1 + 532) = v1 ^ (v7 ^ v1) & 0xFFFFFF;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01BECB4 & 0x40000) != 0 )
    {
      v38[1] = 0LL;
      v38[0] = a1;
      Template_pqz(
        (unsigned int)L"Updating Template Automatic heuristic.",
        v1,
        (unsigned int)v38,
        a1,
        v7,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 554) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8));
  *(_BYTE *)(a1 + 571) ^= (*(_BYTE *)(a1 + 571) ^ (2
                                                 * LOBYTE(dword_1C01BEB10[5
                                                                        * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8)]))) & 2;
  v8 = *(_BYTE *)(a1 + 562) == 1;
  *(_WORD *)(a1 + 558) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8) + 2);
  if ( v8 )
    *(_WORD *)(a1 + 558) = 10;
  v9 = *(_DWORD *)(a1 + 580);
  if ( (v9 & 0x80u) == 0 )
  {
    v10 = *(_DWORD *)(a1 + 532);
    v11 = v10 << 8 >> 8;
    if ( v11 < 5 )
    {
      v12 = *(_BYTE *)(a1 + 571);
      v13 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8);
      *(_WORD *)(a1 + 560) = *(_WORD *)((char *)&TcpTemplates + v13 + 8);
      if ( v12 >= 0 )
        *(_BYTE *)(a1 + 563) = *((_BYTE *)&TcpTemplates + v13 + 13);
      if ( v11 == 2 || (unsigned int)(v11 - 3) <= 1 && *(_DWORD *)((char *)&TcpTemplates + v13 + 8) != 1 )
        *(_BYTE *)(a1 + 571) = v12 & 0xF7;
      if ( !TcpSupplementalRos && (v10 & 0x1000000) == 0 && (unsigned int)(v11 - 3) > 1 )
      {
        v14 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v14 )
        {
          if ( v14 != (_BYTE *)-144LL )
          {
            if ( v14[152] )
            {
              v28 = (unsigned __int8)v14[146];
              *(_BYTE *)(a1 + 571) &= ~8u;
              *(_WORD *)(a1 + 560) = v28;
            }
            if ( v14[156] && *(char *)(a1 + 571) >= 0 )
              *(_BYTE *)(a1 + 563) = v14[144];
          }
        }
      }
    }
  }
  if ( (v9 & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v15 = *(_DWORD *)(a1 + 496);
    if ( v15 >> 3 < 0x9C40 )
      *(_BYTE *)(a1 + 571) &= ~8u;
  }
  v16 = *(_BYTE *)(a1 + 567);
  if ( (v16 & 7) == 0 )
    *(_BYTE *)(a1 + 567) = v16 ^ (v16 ^ *((_BYTE *)&TcpTemplates
                                        + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8)
                                        + 12)) & 7;
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 168) * *(unsigned __int16 *)(a1 + 558);
  v17 = *(_BYTE *)(a1 + 567);
  LOBYTE(v18) = v17 & 7;
  if ( (v17 & 7) == 2 )
  {
    v18 = &CcmProviderList;
    v25 = CcmProviderList;
    v26 = *(_BYTE *)(a1 + 567) & 7;
    if ( (__int64 *)CcmProviderList == &CcmProviderList )
    {
LABEL_76:
      *(_BYTE *)(a1 + 567) = v17 & 0xF8;
    }
    else
    {
      while ( *(_DWORD *)(v25 + 40) != v26 )
      {
        v25 = *(_QWORD *)v25;
        if ( (__int64 *)v25 == &CcmProviderList )
          goto LABEL_76;
      }
      do
        v27 = *(_DWORD *)(v25 + 16);
      while ( (v27 & 1) == 0 && v27 != _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 16), v27 + 2, v27) );
      LOBYTE(v18) = ((__int64 (__fastcall *)(__int64))qword_1C01BDBD0[5 * v26])(a1 + 200);
    }
  }
  v19 = (int)(*(_DWORD *)(a1 + 532) << 8) >> 8;
  if ( v19 == 1 )
  {
    *(_DWORD *)(a1 + 536) *= 8;
    v20 = *(unsigned int *)(a1 + 168);
    v21 = *(_DWORD *)(a1 + 536);
    v22 = 0xFFFF << *(_BYTE *)(a1 + 577);
    if ( (_DWORD)v20 )
    {
      v23 = v21 / (unsigned int)v20;
      if ( v21 / (unsigned int)v20 < 4 )
      {
        v24 = (unsigned int)(4 * v20);
      }
      else if ( v21 == v23 * (_DWORD)v20 )
      {
        v24 = v21;
      }
      else
      {
        v24 = ++v23 * v20;
      }
      LOBYTE(v18) = 0xFFFF << *(_BYTE *)(a1 + 577);
      if ( v24 > v22 )
      {
        if ( v22 == v23 * (_DWORD)v20 )
        {
          LODWORD(v24) = 0xFFFF << *(_BYTE *)(a1 + 577);
        }
        else
        {
          LODWORD(v18) = v20 * (v22 / (unsigned int)v20);
          LODWORD(v24) = (_DWORD)v18;
        }
      }
      *(_DWORD *)(a1 + 536) = v24;
    }
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v29 = *(unsigned __int16 *)(a1 + 558);
    v37 = *(_BYTE *)(a1 + 563);
    v36 = *(_WORD *)(a1 + 560);
    v35 = *(_BYTE *)(a1 + 564);
    v34 = *(_BYTE *)(a1 + 567) & 7;
    v33 = *(_WORD *)(a1 + 558);
    v30 = (*(unsigned __int8 *)(a1 + 571) >> 1) & 1;
    v39[1] = 0LL;
    v32 = *(_WORD *)(a1 + 554);
    v39[0] = a1;
    LOBYTE(v18) = Template_pqqqqqqqq(
                    v29,
                    (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                    (unsigned int)v39,
                    a1,
                    v19,
                    v32,
                    v30,
                    v33,
                    v34,
                    v35,
                    v36,
                    v37);
  }
  return (char)v18;
}
