/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C001733C
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C00179C0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C003F700 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C000439C (USBPORT_ClosePipe.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C0016500 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C0016B20 (USBPORT_SetUSBDError.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C00178C0 (USBPORT_InternalParseConfigurationDescriptor.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0038170 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  _QWORD *v7; // r13
  int v9; // edx
  char *v10; // rbx
  ULONG_PTR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int8 v16; // r14
  unsigned __int8 v17; // r15
  __int64 v18; // rax
  unsigned __int8 *v19; // rsi
  unsigned int v20; // r11d
  unsigned int v21; // r14d
  char *PoolWithTag; // rax
  char *v23; // rsi
  char *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  char v29; // al
  unsigned __int8 *v30; // r8
  __int64 v31; // rsi
  _DWORD *v32; // r9
  _QWORD *v33; // r10
  __int64 v34; // r15
  char *v35; // r14
  unsigned __int8 *v36; // r11
  __int64 v37; // rdx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  unsigned __int16 v40; // ax
  unsigned __int8 v41; // al
  unsigned int v42; // r9d
  ULONG_PTR v43; // r11
  int v44; // r10d
  unsigned int v45; // r13d
  __int64 v46; // r14
  ULONG_PTR v47; // rcx
  ULONG_PTR v48; // rdx
  int v49; // eax
  int v50; // eax
  int v51; // eax
  ULONG_PTR v52; // r14
  __int64 v53; // rdx
  signed __int32 v54; // eax
  __int64 v55; // rcx
  __int16 v57; // ax
  int v58; // eax
  __int64 v59; // r8
  signed __int32 v60; // ecx
  __int64 v61; // rdx
  bool v62; // cc
  unsigned __int16 v63; // ax
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // eax
  int v68; // eax
  ULONG_PTR v69; // rdi
  __int64 v70; // rsi
  __int16 v71; // [rsp+40h] [rbp-38h]
  int v72; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v73; // [rsp+48h] [rbp-30h]
  ULONG_PTR v74; // [rsp+50h] [rbp-28h]
  _WORD v75[4]; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int8 *v76; // [rsp+60h] [rbp-18h]
  char v80; // [rsp+D8h] [rbp+60h]

  v7 = (_QWORD *)a3;
  v72 = 0;
  v9 = *(_DWORD *)a4;
  v10 = 0LL;
  v74 = 0LL;
  v80 = 0;
  USBPORT_AssertSig(a4, v9, 0x48676643u);
  v12 = a6;
  if ( *a6 )
  {
    USBPORT_AssertSig(*a6, *(_DWORD *)*a6, 0x48786649u);
    v12 = a6;
  }
  v13 = v7[8];
  v14 = a5;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v10 = (char *)v74;
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1179218031;
    *(_QWORD *)(v15 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v15 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v15 + 24) = *v12;
  }
  v16 = *(_BYTE *)(a5 + 3);
  v17 = *(_BYTE *)(a5 + 2);
  LOBYTE(v12) = v16;
  LOBYTE(v13) = v17;
  v18 = USBPORT_InternalParseConfigurationDescriptor(*(_QWORD *)(a4 + 8), v13, v12, &a7);
  v76 = (unsigned __int8 *)v18;
  v19 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    USBPORT_SetMiniDumpData(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v20 = *(unsigned __int8 *)(v18 + 4);
  v73 = v20;
  v71 = 24 * (v20 + 1);
  if ( a7 )
  {
    v57 = v16;
    v52 = a2;
    v75[1] = v57;
    v75[2] = v17;
    v75[0] = 2817;
    v75[3] = 0;
    v58 = USBPORT_SendCommand(a2, (__int64)v7, (unsigned __int8 *)v75, 0LL, 0, 0LL, &v72);
    v59 = v7[8];
    if ( *(_QWORD *)(v59 + 40) )
    {
      v60 = _InterlockedDecrement((volatile signed __int32 *)(v59 + 24));
      v10 = (char *)v74;
      v61 = *(_QWORD *)(v59 + 40) + 32LL * ((unsigned int)v60 & *(_DWORD *)(v59 + 32));
      *(_DWORD *)v61 = 1179215219;
      *(_QWORD *)(v61 + 8) = v58;
      *(_QWORD *)(v61 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v61 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v72 < 0 )
      goto LABEL_46;
    v20 = v73;
  }
  v10 = (char *)*a6;
  if ( *a6 )
  {
    v74 = *a6;
  }
  else
  {
    v10 = 0LL;
    v74 = 0LL;
    if ( 48 * v20 == -40
      || (v21 = 48 * v20 + 40,
          PoolWithTag = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v21, 0x70627375u),
          (v23 = PoolWithTag) == 0LL) )
    {
      v72 = -1073737728;
      goto LABEL_45;
    }
    memset(PoolWithTag, 0, v21);
    v20 = v73;
    v10 = v23;
    v74 = (ULONG_PTR)v23;
    if ( v73 )
    {
      v24 = v23 + 40;
      v25 = v73;
      do
      {
        *((_QWORD *)v24 + 3) = 0LL;
        *(_DWORD *)v24 = 1215326544;
        *((_DWORD *)v24 + 3) = 1;
        v24 += 48;
        --v25;
      }
      while ( v25 );
    }
    v19 = v76;
    v80 = 1;
  }
  v26 = v7[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = _InterlockedDecrement((volatile signed __int32 *)(v26 + 24));
    v10 = (char *)v74;
    v28 = *(_QWORD *)(v26 + 40) + 32LL * ((unsigned int)v27 & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v28 = 1179215977;
    *(_QWORD *)(v28 + 8) = v10;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
  v29 = a7;
  *(_DWORD *)v10 = 1215850057;
  v10[24] = v29;
  *(_DWORD *)(a5 + 16) = v19[4];
  *(_BYTE *)(a5 + 4) = v19[5];
  *(_BYTE *)(a5 + 5) = v19[6];
  *(_BYTE *)(a5 + 6) = v19[7];
  *(_BYTE *)(a5 + 7) = 0;
  v30 = &v19[*v19];
  *(_QWORD *)(v10 + 28) = *(_QWORD *)v19;
  v10[36] = v19[8];
  v72 = 0;
  if ( v20 )
  {
    v31 = 0LL;
    v32 = (_DWORD *)(a5 + 44);
    v33 = v10 + 64;
    v34 = v20;
    v35 = v10 + 40;
    do
    {
      while ( v30[1] != 5 && *v30 )
        v30 += *v30;
      *((_DWORD *)v33 - 3) = 1;
      v36 = v30;
      *v33 = 0LL;
      *((_DWORD *)v33 - 2) = *v32;
      if ( (*v32 & 1) != 0 )
        *((_WORD *)v30 + 2) = *((_WORD *)v32 - 10);
      *((_DWORD *)v33 - 5) = *(_DWORD *)v30;
      *((_WORD *)v33 - 8) = *((_WORD *)v30 + 2);
      *((_BYTE *)v33 - 14) = v30[6];
      v37 = v7[8];
      v30 += *v30;
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = _InterlockedDecrement((volatile signed __int32 *)(v37 + 24));
        v10 = (char *)v74;
        v39 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)v38 & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v39 = 1179218025;
        *(_QWORD *)(v39 + 8) = v10;
        *(_QWORD *)(v39 + 16) = v31;
        *(_QWORD *)(v39 + 24) = v35;
      }
      *((_BYTE *)v32 - 18) = v36[2];
      *(v32 - 4) = PipeTypes[v36[3] & 3];
      v40 = *((_WORD *)v36 + 2);
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v40 = (v40 & 0x7FF) * (((v40 >> 11) & 3) + 1);
      *((_WORD *)v32 - 10) = v40;
      ++v31;
      v41 = v36[6];
      v35 += 48;
      *(_QWORD *)(v32 - 3) = -1LL;
      v33 += 6;
      *((_BYTE *)v32 - 17) = v41;
      v32 += 6;
      --v34;
    }
    while ( v34 );
    v14 = a5;
    v19 = v76;
  }
  v42 = 0;
  v43 = a2;
  if ( v19[4] )
  {
    v44 = *(_DWORD *)(a2 + 128);
    while ( !v44 )
    {
      if ( (v10[48 * v42 + 47] & 3) != 0 && (v10[48 * v42 + 47] & 3) != 3
        || (v63 = *(_WORD *)&v10[48 * v42 + 48], v63 > 8u)
        || !v63 )
      {
LABEL_74:
        v64 = v7[8];
        v72 = -2147482880;
        if ( *(_QWORD *)(v64 + 40) )
        {
          v65 = *(_QWORD *)(v64 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
          *(_DWORD *)v65 = 1179219561;
          *(_QWORD *)(v65 + 8) = v42;
          *(_QWORD *)(v65 + 16) = (unsigned __int8)v10[48 * v42 + 47];
          v66 = *(unsigned __int16 *)&v10[48 * v42 + 48];
          v10 = (char *)v74;
          *(_QWORD *)(v65 + 24) = v66;
        }
        goto LABEL_45;
      }
LABEL_31:
      if ( ++v42 >= v19[4] )
        goto LABEL_32;
    }
    if ( v44 != 1 )
      goto LABEL_31;
    switch ( v10[48 * v42 + 47] & 3 )
    {
      case 0:
        goto LABEL_68;
      case 1:
        v62 = *(_WORD *)&v10[48 * v42 + 48] <= 0x3FFu;
LABEL_65:
        if ( !v62 )
          goto LABEL_74;
        goto LABEL_31;
      case 2:
LABEL_68:
        if ( !*(_WORD *)&v10[48 * v42 + 48] )
          goto LABEL_74;
        break;
      case 3:
        break;
      default:
        goto LABEL_74;
    }
    v62 = *(_WORD *)&v10[48 * v42 + 48] <= 0x40u;
    goto LABEL_65;
  }
LABEL_32:
  v45 = 0;
  if ( !v19[4] )
    goto LABEL_44;
  while ( 1 )
  {
    v46 = 48LL * v45;
    if ( (int)USBPORT_OpenEndpoint(v43, a3, (__int64)&v10[v46 + 40], &v72, 0) < 0 )
      break;
    *(_QWORD *)(v14 + 24LL * v45 + 32) = &v10[v46 + 40];
    v47 = *(_QWORD *)&v10[v46 + 64];
    if ( v47 != 235802126 )
    {
      v48 = USBPORT_EndpointFromHandle(v47);
      v49 = *(_DWORD *)(v48 + 444);
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 == 1 )
            {
              if ( *(_DWORD *)(v48 + 432) == 2 )
              {
                if ( *(_BYTE *)(v14 + 24LL * v45 + 27) > 6u )
                  *(_BYTE *)(v14 + 24LL * v45 + 27) = 6;
              }
              else
              {
                *(_BYTE *)(v14 + 24LL * v45 + 27) = *(_BYTE *)(v48 + 430);
              }
              *(_DWORD *)(v14 + 24LL * v45 + 40) = 0x400000;
              *(_DWORD *)(v48 + 320) = 0x400000;
            }
            goto LABEL_43;
          }
          v67 = 0x400000;
        }
        else
        {
          v67 = 0x10000;
        }
      }
      else
      {
        v68 = *(unsigned __int16 *)(v48 + 428);
        if ( *(_DWORD *)(v48 + 432) == 2 )
          v67 = v68 << 10;
        else
          v67 = v68 << 8;
      }
      *(_DWORD *)(v14 + 24LL * v45 + 40) = v67;
      *(_DWORD *)(v48 + 320) = v67;
    }
LABEL_43:
    ++v45;
    v43 = a2;
    if ( v45 >= v76[4] )
      goto LABEL_44;
  }
  USBPORT_SetUSBDError(a1, v72);
LABEL_44:
  v7 = (_QWORD *)a3;
LABEL_45:
  v52 = a2;
LABEL_46:
  v53 = v7[8];
  if ( *(_QWORD *)(v53 + 40) )
  {
    v54 = _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 24), 0xFFFFFFFF);
    v10 = (char *)v74;
    v55 = *(_QWORD *)(v53 + 40) + 32LL * ((unsigned int)(v54 - 1) & *(_DWORD *)(v53 + 32));
    *(_DWORD *)v55 = 1682327919;
    *(_QWORD *)(v55 + 8) = *(unsigned __int8 *)(v14 + 2);
    *(_QWORD *)(v55 + 16) = *(unsigned __int8 *)(v14 + 3);
    *(_QWORD *)(v55 + 24) = v72;
  }
  if ( v72 < 0 )
  {
    if ( v10 )
    {
      if ( v73 )
      {
        v69 = (ULONG_PTR)(v10 + 40);
        v70 = v73;
        do
        {
          USBPORT_ClosePipe(v52, v7, v69);
          v69 += 48LL;
          --v70;
        }
        while ( v70 );
      }
      if ( v80 )
        ExFreePoolWithTag(v10, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v10;
    *a6 = (ULONG_PTR)v10;
    *(_WORD *)v14 = v71;
  }
  return (unsigned int)v72;
}
