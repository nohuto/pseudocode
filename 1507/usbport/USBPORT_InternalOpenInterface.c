/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C0007E6C
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C0007910 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C003F5F0 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C0007D78 (USBPORT_InternalParseConfigurationDescriptor.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C000B340 (USBPORT_SetUSBDError.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_SetMiniDumpData @ 0x1C00377A0 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  _QWORD *v7; // r13
  char *v9; // rbx
  ULONG_PTR *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned __int8 v15; // r14
  unsigned __int8 v16; // r15
  unsigned __int8 *v17; // rax
  unsigned __int8 *v18; // rsi
  unsigned int v19; // r11d
  unsigned int v20; // r14d
  char *PoolWithTag; // rax
  char *v22; // rsi
  char *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  signed __int32 v26; // eax
  __int64 v27; // rcx
  char v28; // al
  unsigned __int8 *v29; // r8
  __int64 v30; // rsi
  _DWORD *v31; // r9
  _QWORD *v32; // r10
  __int64 v33; // r15
  char *v34; // r14
  unsigned __int8 *v35; // r11
  __int64 v36; // rdx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  unsigned __int16 v39; // ax
  unsigned __int8 v40; // al
  unsigned int v41; // r9d
  int v42; // r11d
  int v43; // r10d
  unsigned int v44; // r13d
  __int64 v45; // r14
  ULONG_PTR v46; // rcx
  __int64 v47; // rdx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  ULONG_PTR v51; // r14
  __int64 v52; // rdx
  signed __int32 v53; // eax
  __int64 v54; // rcx
  __int16 v56; // ax
  int v57; // eax
  __int64 v58; // r8
  signed __int32 v59; // ecx
  __int64 v60; // rdx
  bool v61; // cc
  unsigned __int16 v62; // ax
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  int v67; // eax
  ULONG_PTR v68; // rdi
  __int64 v69; // rsi
  __int16 v70; // [rsp+40h] [rbp-38h]
  int v71; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v72; // [rsp+48h] [rbp-30h]
  ULONG_PTR v73; // [rsp+50h] [rbp-28h]
  __int16 v74; // [rsp+58h] [rbp-20h]
  __int16 v75; // [rsp+5Ah] [rbp-1Eh]
  __int16 v76; // [rsp+5Ch] [rbp-1Ch]
  __int16 v77; // [rsp+5Eh] [rbp-1Ah]
  unsigned __int8 *v78; // [rsp+60h] [rbp-18h]
  char v82; // [rsp+D8h] [rbp+60h]

  v7 = a3;
  v71 = 0;
  v9 = 0LL;
  v73 = 0LL;
  v82 = 0;
  USBPORT_AssertSig(a4);
  v11 = a6;
  if ( *a6 )
  {
    USBPORT_AssertSig(*a6);
    v11 = a6;
  }
  v12 = v7[8];
  v13 = a5;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v9 = (char *)v73;
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 1179218031;
    *(_QWORD *)(v14 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v14 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v14 + 24) = *v11;
  }
  v15 = *(_BYTE *)(a5 + 3);
  v16 = *(_BYTE *)(a5 + 2);
  v17 = USBPORT_InternalParseConfigurationDescriptor(*(char **)(a4 + 8), v16, v15, &a7);
  v78 = v17;
  v18 = v17;
  if ( !v17 )
  {
    USBPORT_SetMiniDumpData(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v19 = v17[4];
  v72 = v19;
  v70 = 24 * (v19 + 1);
  if ( a7 )
  {
    v56 = v15;
    v51 = a2;
    v75 = v56;
    v76 = v16;
    v74 = 2817;
    v77 = 0;
    v57 = USBPORT_SendCommand(a2, 0, 0LL, (__int64)&v71);
    v58 = v7[8];
    if ( *(_QWORD *)(v58 + 40) )
    {
      v59 = _InterlockedDecrement((volatile signed __int32 *)(v58 + 24));
      v9 = (char *)v73;
      v60 = *(_QWORD *)(v58 + 40) + 32LL * ((unsigned int)v59 & *(_DWORD *)(v58 + 32));
      *(_DWORD *)v60 = 1179215219;
      *(_QWORD *)(v60 + 8) = v57;
      *(_QWORD *)(v60 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v60 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v71 < 0 )
      goto LABEL_46;
    v19 = v72;
  }
  v9 = (char *)*a6;
  if ( *a6 )
  {
    v73 = *a6;
  }
  else
  {
    v9 = 0LL;
    v73 = 0LL;
    if ( 48 * v19 == -40
      || (v20 = 48 * v19 + 40,
          PoolWithTag = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v20, 0x70627375u),
          (v22 = PoolWithTag) == 0LL) )
    {
      v71 = -1073737728;
      goto LABEL_45;
    }
    memset(PoolWithTag, 0, v20);
    v19 = v72;
    v9 = v22;
    v73 = (ULONG_PTR)v22;
    if ( v72 )
    {
      v23 = v22 + 40;
      v24 = v72;
      do
      {
        *((_QWORD *)v23 + 3) = 0LL;
        *(_DWORD *)v23 = 1215326544;
        *((_DWORD *)v23 + 3) = 1;
        v23 += 48;
        --v24;
      }
      while ( v24 );
    }
    v18 = v78;
    v82 = 1;
  }
  v25 = v7[8];
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = _InterlockedDecrement((volatile signed __int32 *)(v25 + 24));
    v9 = (char *)v73;
    v27 = *(_QWORD *)(v25 + 40) + 32LL * ((unsigned int)v26 & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v27 = 1179215977;
    *(_QWORD *)(v27 + 8) = v9;
    *(_QWORD *)(v27 + 16) = 0LL;
    *(_QWORD *)(v27 + 24) = 0LL;
  }
  v28 = a7;
  *(_DWORD *)v9 = 1215850057;
  v9[24] = v28;
  *(_DWORD *)(a5 + 16) = v18[4];
  *(_BYTE *)(a5 + 4) = v18[5];
  *(_BYTE *)(a5 + 5) = v18[6];
  *(_BYTE *)(a5 + 6) = v18[7];
  *(_BYTE *)(a5 + 7) = 0;
  v29 = &v18[*v18];
  *(_QWORD *)(v9 + 28) = *(_QWORD *)v18;
  v9[36] = v18[8];
  v71 = 0;
  if ( v19 )
  {
    v30 = 0LL;
    v31 = (_DWORD *)(a5 + 44);
    v32 = v9 + 64;
    v33 = v19;
    v34 = v9 + 40;
    do
    {
      while ( v29[1] != 5 && *v29 )
        v29 += *v29;
      *((_DWORD *)v32 - 3) = 1;
      v35 = v29;
      *v32 = 0LL;
      *((_DWORD *)v32 - 2) = *v31;
      if ( (*v31 & 1) != 0 )
        *((_WORD *)v29 + 2) = *((_WORD *)v31 - 10);
      *((_DWORD *)v32 - 5) = *(_DWORD *)v29;
      *((_WORD *)v32 - 8) = *((_WORD *)v29 + 2);
      *((_BYTE *)v32 - 14) = v29[6];
      v36 = v7[8];
      v29 += *v29;
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = _InterlockedDecrement((volatile signed __int32 *)(v36 + 24));
        v9 = (char *)v73;
        v38 = *(_QWORD *)(v36 + 40) + 32LL * ((unsigned int)v37 & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v38 = 1179218025;
        *(_QWORD *)(v38 + 8) = v9;
        *(_QWORD *)(v38 + 16) = v30;
        *(_QWORD *)(v38 + 24) = v34;
      }
      *((_BYTE *)v31 - 18) = v35[2];
      *(v31 - 4) = PipeTypes[v35[3] & 3];
      v39 = *((_WORD *)v35 + 2);
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v39 = (v39 & 0x7FF) * (((v39 >> 11) & 3) + 1);
      *((_WORD *)v31 - 10) = v39;
      ++v30;
      v40 = v35[6];
      v34 += 48;
      *(_QWORD *)(v31 - 3) = -1LL;
      v32 += 6;
      *((_BYTE *)v31 - 17) = v40;
      v31 += 6;
      --v33;
    }
    while ( v33 );
    v13 = a5;
    v18 = v78;
  }
  v41 = 0;
  v42 = a2;
  if ( v18[4] )
  {
    v43 = *(_DWORD *)(a2 + 128);
    while ( !v43 )
    {
      if ( (v9[48 * v41 + 47] & 3) != 0 && (v9[48 * v41 + 47] & 3) != 3
        || (v62 = *(_WORD *)&v9[48 * v41 + 48], v62 > 8u)
        || !v62 )
      {
LABEL_74:
        v63 = v7[8];
        v71 = -2147482880;
        if ( *(_QWORD *)(v63 + 40) )
        {
          v64 = *(_QWORD *)(v63 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
          *(_DWORD *)v64 = 1179219561;
          *(_QWORD *)(v64 + 8) = v41;
          *(_QWORD *)(v64 + 16) = (unsigned __int8)v9[48 * v41 + 47];
          v65 = *(unsigned __int16 *)&v9[48 * v41 + 48];
          v9 = (char *)v73;
          *(_QWORD *)(v64 + 24) = v65;
        }
        goto LABEL_45;
      }
LABEL_31:
      if ( ++v41 >= v18[4] )
        goto LABEL_32;
    }
    if ( v43 != 1 )
      goto LABEL_31;
    switch ( v9[48 * v41 + 47] & 3 )
    {
      case 0:
        goto LABEL_68;
      case 1:
        v61 = *(_WORD *)&v9[48 * v41 + 48] <= 0x3FFu;
LABEL_65:
        if ( !v61 )
          goto LABEL_74;
        goto LABEL_31;
      case 2:
LABEL_68:
        if ( !*(_WORD *)&v9[48 * v41 + 48] )
          goto LABEL_74;
        break;
      case 3:
        break;
      default:
        goto LABEL_74;
    }
    v61 = *(_WORD *)&v9[48 * v41 + 48] <= 0x40u;
    goto LABEL_65;
  }
LABEL_32:
  v44 = 0;
  if ( !v18[4] )
    goto LABEL_44;
  while ( 1 )
  {
    v45 = 48LL * v44;
    if ( (int)USBPORT_OpenEndpoint(v42, (_DWORD)a3, (int)v45 + (int)v9 + 40, (unsigned int)&v71, 0) < 0 )
      break;
    *(_QWORD *)(v13 + 24LL * v44 + 32) = &v9[v45 + 40];
    v46 = *(_QWORD *)&v9[v45 + 64];
    if ( v46 != 235802126 )
    {
      v47 = USBPORT_EndpointFromHandle(v46);
      v48 = *(_DWORD *)(v47 + 444);
      if ( v48 )
      {
        v49 = v48 - 1;
        if ( v49 )
        {
          v50 = v49 - 1;
          if ( v50 )
          {
            if ( v50 == 1 )
            {
              if ( *(_DWORD *)(v47 + 432) == 2 )
              {
                if ( *(_BYTE *)(v13 + 24LL * v44 + 27) > 6u )
                  *(_BYTE *)(v13 + 24LL * v44 + 27) = 6;
              }
              else
              {
                *(_BYTE *)(v13 + 24LL * v44 + 27) = *(_BYTE *)(v47 + 430);
              }
              *(_DWORD *)(v13 + 24LL * v44 + 40) = 0x400000;
              *(_DWORD *)(v47 + 320) = 0x400000;
            }
            goto LABEL_43;
          }
          v66 = 0x400000;
        }
        else
        {
          v66 = 0x10000;
        }
      }
      else
      {
        v67 = *(unsigned __int16 *)(v47 + 428);
        if ( *(_DWORD *)(v47 + 432) == 2 )
          v66 = v67 << 10;
        else
          v66 = v67 << 8;
      }
      *(_DWORD *)(v13 + 24LL * v44 + 40) = v66;
      *(_DWORD *)(v47 + 320) = v66;
    }
LABEL_43:
    ++v44;
    v42 = a2;
    if ( v44 >= v78[4] )
      goto LABEL_44;
  }
  USBPORT_SetUSBDError(a1);
LABEL_44:
  v7 = a3;
LABEL_45:
  v51 = a2;
LABEL_46:
  v52 = v7[8];
  if ( *(_QWORD *)(v52 + 40) )
  {
    v53 = _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 24), 0xFFFFFFFF);
    v9 = (char *)v73;
    v54 = *(_QWORD *)(v52 + 40) + 32LL * ((unsigned int)(v53 - 1) & *(_DWORD *)(v52 + 32));
    *(_DWORD *)v54 = 1682327919;
    *(_QWORD *)(v54 + 8) = *(unsigned __int8 *)(v13 + 2);
    *(_QWORD *)(v54 + 16) = *(unsigned __int8 *)(v13 + 3);
    *(_QWORD *)(v54 + 24) = v71;
  }
  if ( v71 < 0 )
  {
    if ( v9 )
    {
      if ( v72 )
      {
        v68 = (ULONG_PTR)(v9 + 40);
        v69 = v72;
        do
        {
          USBPORT_ClosePipe(v51, v7, v68);
          v68 += 48LL;
          --v69;
        }
        while ( v69 );
      }
      if ( v82 )
        ExFreePoolWithTag(v9, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v13 + 8) = v9;
    *a6 = (ULONG_PTR)v9;
    *(_WORD *)v13 = v70;
  }
  return (unsigned int)v71;
}
