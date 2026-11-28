/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1C004BEB8
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C004B8C0 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     PciGetDeviceProperty @ 0x1C0042D48 (PciGetDeviceProperty.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C004A880 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  _DWORD *v8; // r9
  char *v9; // r13
  unsigned int v10; // r10d
  unsigned int v11; // edx
  unsigned int v12; // edi
  __int64 v13; // r15
  unsigned __int8 v14; // cl
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // r12d
  __int64 v18; // rdx
  ULONGLONG v19; // rax
  ULONGLONG v20; // rcx
  ULONGLONG v21; // rax
  ULONGLONG v22; // rax
  bool v23; // al
  char *v24; // rdx
  int v25; // r12d
  int v26; // r12d
  ULONGLONG v27; // r8
  ULONGLONG v28; // rcx
  ULONGLONG v29; // rcx
  ULONGLONG v30; // r8
  unsigned int i; // r11d
  char *v32; // rdx
  _QWORD *v33; // r8
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  unsigned __int8 v43; // [rsp+20h] [rbp-E0h]
  int v44; // [rsp+24h] [rbp-DCh]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-D8h] BYREF
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  ULONGLONG v47; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v48; // [rsp+40h] [rbp-C0h] BYREF
  PIO_RESOURCE_DESCRIPTOR v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 *v51; // [rsp+58h] [rbp-A8h]
  ULONGLONG v52; // [rsp+68h] [rbp-98h]
  ULONGLONG Alignment[2]; // [rsp+70h] [rbp-90h] BYREF
  char v54; // [rsp+80h] [rbp-80h] BYREF
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h]
  char v58; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  char v62; // [rsp+C0h] [rbp-40h]
  __int64 v63; // [rsp+C8h] [rbp-38h]
  __int64 v64; // [rsp+D0h] [rbp-30h]
  __int64 v65; // [rsp+D8h] [rbp-28h]
  char v66; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-18h]
  __int64 v68; // [rsp+F0h] [rbp-10h]
  __int64 v69; // [rsp+F8h] [rbp-8h]
  char v70; // [rsp+100h] [rbp+0h]
  __int64 v71; // [rsp+108h] [rbp+8h]
  __int64 v72; // [rsp+110h] [rbp+10h]
  __int64 v73; // [rsp+118h] [rbp+18h]
  char v74; // [rsp+120h] [rbp+20h]
  __int64 v75; // [rsp+128h] [rbp+28h]
  __int64 v76; // [rsp+130h] [rbp+30h]
  __int64 v77; // [rsp+138h] [rbp+38h]

  v4 = 0;
  v50 = a2;
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_BYTE *)(a4 + 64) = 0;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 80) = 1LL;
  *(_QWORD *)(a4 + 16) = 1LL;
  *(_QWORD *)(a4 + 48) = 1LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  v51 = a1;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a2 + 64), DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v8 = P;
    if ( P )
    {
      v9 = (char *)P + 32;
      v10 = 0;
      v44 = 0;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_75;
      do
      {
        v11 = *((_DWORD *)v9 + 1);
        v12 = 0;
        v74 = 0;
        v66 = 0;
        v70 = 0;
        v75 = 0LL;
        v67 = 0LL;
        v71 = 0LL;
        v76 = 1LL;
        v68 = 1LL;
        v72 = 1LL;
        v77 = 0LL;
        v69 = 0LL;
        v73 = 0LL;
        v62 = 0;
        v54 = 0;
        v58 = 0;
        v63 = 0LL;
        v55 = 0LL;
        v59 = 0LL;
        v64 = 1LL;
        v56 = 1LL;
        v60 = 1LL;
        v65 = 0LL;
        v57 = 0LL;
        v61 = 0LL;
        if ( v11 )
        {
          while ( 1 )
          {
            v13 = (__int64)&v9[32 * v12 + 8];
            v14 = *(_BYTE *)(v13 + 1);
            if ( ((v14 - 1) & 0xF9) == 0 && v14 != 5 )
            {
              if ( *(_BYTE *)v13 == 8 )
              {
LABEL_74:
                v8 = P;
                v4 = -1073741762;
                goto LABEL_75;
              }
              if ( v14 == 3 && (*(_BYTE *)(v13 + 4) & 0x44) == 0x40
                || ((v14 - 3) & 0xFB) == 0 && (*(_BYTE *)(v13 + 4) & 0x44) == 0x44
                || v14 == 1 && *(char *)(v13 + 4) < 0 )
              {
                v15 = v11 - 1;
                if ( v12 < v15 )
                {
                  do
                  {
                    v16 = v12 + 1;
                    if ( v9[32 * v12 + 40] != 8 )
                      break;
                    ++v12;
                  }
                  while ( v16 < v15 );
                }
              }
              else
              {
                v17 = v14;
                v43 = 1;
                v49 = (PIO_RESOURCE_DESCRIPTOR)&v9[32 * v12 + 8];
                v52 = RtlIoDecodeMemIoResource(v49, Alignment, 0LL, &MaximumAddress);
                while ( v12 < *((_DWORD *)v9 + 1) - 1 )
                {
                  v18 = 32LL * (v12 + 1);
                  if ( v9[v18 + 8] != 8 )
                    break;
                  ++v43;
                  v13 = (__int64)&v9[v18 + 8];
                  ++v12;
                  if ( v17 != (unsigned __int8)v9[v18 + 9] )
                    goto LABEL_74;
                  v19 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v13, &v47, 0LL, &v48);
                  v20 = v52;
                  if ( v52 <= v19 )
                    v20 = v19;
                  v21 = Alignment[0];
                  v52 = v20;
                  if ( Alignment[0] <= v47 )
                    v21 = v47;
                  Alignment[0] = v21;
                  v22 = MaximumAddress;
                  if ( MaximumAddress <= v48 )
                    v22 = v48;
                  MaximumAddress = v22;
                }
                v23 = PciArbitrateRequirementInsideBridgeWindow(*v51, *(_QWORD *)(v50 + 64), (__int64)v49, v43);
                v24 = &v66;
                if ( !v23 )
                  v24 = &v54;
                v25 = v17 - 1;
                if ( v25 )
                {
                  v26 = v25 - 2;
                  if ( !v26 || v26 == 4 )
                  {
                    v27 = v52;
                    v28 = Alignment[0];
                    if ( (*(_BYTE *)(v13 + 4) & 4) != 0 )
                    {
                      *((_QWORD *)v24 + 5) += v52;
                      if ( *((_QWORD *)v24 + 6) > v28 )
                        v28 = *((_QWORD *)v24 + 6);
                      *((_QWORD *)v24 + 6) = v28;
                      if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                        *((_QWORD *)v24 + 7) += v27;
                    }
                    else
                    {
                      *((_QWORD *)v24 + 1) += v52;
                      if ( *((_QWORD *)v24 + 2) > v28 )
                        v28 = *((_QWORD *)v24 + 2);
                      *((_QWORD *)v24 + 2) = v28;
                      if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                        *((_QWORD *)v24 + 3) += v27;
                    }
                  }
                }
                else
                {
                  v29 = Alignment[0];
                  v30 = v52;
                  *((_QWORD *)v24 + 9) += v52;
                  if ( *((_QWORD *)v24 + 10) > v29 )
                    v29 = *((_QWORD *)v24 + 10);
                  *((_QWORD *)v24 + 10) = v29;
                  if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                    *((_QWORD *)v24 + 11) += v30;
                }
              }
            }
            v11 = *((_DWORD *)v9 + 1);
            if ( ++v12 >= v11 )
            {
              v8 = P;
              v10 = v44;
              break;
            }
          }
        }
        for ( i = 0; i < 2; ++i )
        {
          v32 = &v54;
          v33 = (_QWORD *)a3;
          if ( i )
            v33 = (_QWORD *)a4;
          else
            v32 = &v66;
          v34 = *((_QWORD *)v32 + 9);
          if ( v33[9] > v34 )
            v34 = v33[9];
          v33[9] = v34;
          v35 = *((_QWORD *)v32 + 1);
          if ( v33[1] > v35 )
            v35 = v33[1];
          v33[1] = v35;
          v36 = *((_QWORD *)v32 + 5);
          if ( v33[5] > v36 )
            v36 = v33[5];
          v33[5] = v36;
          v37 = v33[10];
          if ( *((_QWORD *)v32 + 10) > v37 )
            v37 = *((_QWORD *)v32 + 10);
          v33[10] = v37;
          v38 = v33[2];
          if ( *((_QWORD *)v32 + 2) > v38 )
            v38 = *((_QWORD *)v32 + 2);
          v33[2] = v38;
          v39 = v33[6];
          if ( *((_QWORD *)v32 + 6) > v39 )
            v39 = *((_QWORD *)v32 + 6);
          v33[6] = v39;
          v40 = v33[11];
          if ( *((_QWORD *)v32 + 11) > v40 )
            v40 = *((_QWORD *)v32 + 11);
          v33[11] = v40;
          v41 = v33[3];
          if ( *((_QWORD *)v32 + 3) > v41 )
            v41 = *((_QWORD *)v32 + 3);
          v33[3] = v41;
          v42 = v33[7];
          if ( *((_QWORD *)v32 + 7) > v42 )
            v42 = *((_QWORD *)v32 + 7);
          v33[7] = v42;
        }
        v44 = ++v10;
        v9 += 32 * (unsigned int)(*((_DWORD *)v9 + 1) - 1) + 40;
      }
      while ( v10 < v8[7] );
LABEL_75:
      ExFreePoolWithTag(v8, 0x42696350u);
      return v4;
    }
  }
  return result;
}
