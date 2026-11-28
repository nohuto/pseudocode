/*
 * XREFs of BuildEnumConditions @ 0x1C005E360
 * Callers:
 *     CheckConnectBypass @ 0x1C0044DAC (CheckConnectBypass.c)
 *     CheckAcceptBypass @ 0x1C005D09C (CheckAcceptBypass.c)
 *     FindPermittedPorts @ 0x1C005EB34 (FindPermittedPorts.c)
 *     IsLayerBypassAllowed @ 0x1C0081994 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetFlagsField @ 0x1C005E2EC (GetFlagsField.c)
 *     EnumUniFilters @ 0x1C005E9D4 (EnumUniFilters.c)
 *     GetLocalPortField @ 0x1C005EA80 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C005EAC4 (GetLocalAddressField.c)
 *     GetLocalAddressTypeField @ 0x1C005EB10 (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C005EDC4 (GetRemotePortField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int16 a8,
        __int16 a9,
        char a10,
        int a11,
        char a12,
        _WORD *a13,
        _DWORD *a14)
{
  int v16; // ebx
  __int64 v17; // rdi
  int v18; // r10d
  char v19; // r15
  __int64 v20; // r13
  __int16 v21; // r11
  __int16 v22; // cx
  unsigned int v23; // r9d
  unsigned int v24; // esi
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  __int16 LocalAddressField; // ax
  __int64 v28; // r8
  int v29; // r9d
  __int16 v30; // si
  __int16 v31; // dx
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // rcx
  __int16 v35; // dx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rcx
  _DWORD *result; // rax
  int v41; // ecx
  __int64 v42; // rdx
  __int16 LocalPortField; // ax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // r9d
  int v48; // r10d
  __int16 v49; // ax
  __int16 LocalAddressTypeField; // ax
  __int64 v51; // r8
  int v52; // r9d
  int v53; // eax
  __int64 v54; // rcx
  __int16 FlagsField; // ax
  __int64 v56; // r8
  int v57; // r9d
  int v58; // ecx
  __int64 v59; // rdx
  __int16 RemotePortField; // ax
  __int64 v61; // r8
  __int16 v62; // ax
  int v63; // r9d
  unsigned __int16 v64; // ax
  __int64 v65; // rdx
  __int16 v66; // ax
  __int64 v67; // r8
  int v68; // r9d
  __int64 v69; // rcx
  int v70; // ebx
  int v71; // ebx
  int v72; // ebx
  int v73; // ebx
  unsigned int v74; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v75; // [rsp+80h] [rbp+30h] BYREF

  v16 = (__int16)a1;
  v17 = (__int64)a13;
  v18 = 0;
  *a13 = 0;
  *(_DWORD *)(v17 + 8) = 12;
  *(_QWORD *)(v17 + 16) = a2;
  *(_DWORD *)(v17 + 4) = 0;
  v19 = a7;
  v20 = a6;
  *(_WORD *)(v17 + 24) = 1;
  v21 = 2;
  *(_DWORD *)(v17 + 32) = 16;
  *(_QWORD *)(v17 + 40) = a3;
  v22 = 36;
  *(_DWORD *)(v17 + 28) = 0;
  v75 = 2;
  v23 = 2;
  if ( v16 == 36 )
  {
LABEL_4:
    if ( v20 )
    {
      v24 = ***(_DWORD ***)(v20 + 16);
      v74 = v24;
      if ( a1 == 44 )
        v25 = 35;
      else
        v25 = 16;
      EnumUniFilters(82, (unsigned int)&v75, v25, (unsigned int)&v74, v19, v17, (__int64)&v75);
      LocalAddressField = GetLocalAddressField(a1, v26, 3LL * v75);
      v18 = 0;
      *(_WORD *)(v17 + 8 * v28) = LocalAddressField;
      *(_DWORD *)(v17 + 8 * v28 + 4) = 0;
      v23 = v29 + 1;
      *(_DWORD *)(v17 + 8 * v28 + 8) = 3;
      v22 = 36;
      *(_DWORD *)(v17 + 8 * v28 + 16) = _byteswap_ulong(v24);
      v21 = 2;
    }
    if ( a1 != 36 )
      goto LABEL_9;
LABEL_46:
    FlagsField = GetFlagsField(v22);
    *(_WORD *)(v17 + 8 * v56) = FlagsField;
    v23 = v57 + 1;
    *(_DWORD *)(v17 + 8 * v56 + 4) = v18;
    *(_DWORD *)(v17 + 8 * v56 + 8) = 3;
    *(_DWORD *)(v17 + 8 * v56 + 16) = 8;
    goto LABEL_9;
  }
  if ( v16 != 38 )
  {
    if ( v16 == 44 )
      goto LABEL_4;
    if ( v16 != 46 )
      goto LABEL_9;
  }
  if ( v20 && **(_QWORD **)(v20 + 16) )
  {
    if ( a1 == 46 )
      v64 = 35;
    else
      v64 = 16;
    EnumUniFilters(86, (unsigned int)&v75, v64, v20, v19, v17, (__int64)&v75);
    v66 = GetLocalAddressField(a1, v65, 3LL * v75);
    *(_WORD *)(v17 + 8 * v67) = v66;
    v18 = 0;
    *(_DWORD *)(v17 + 8 * v67 + 4) = 0;
    v23 = v68 + 1;
    *(_DWORD *)(v17 + 8 * v67 + 8) = 11;
    v21 = 2;
    *(_QWORD *)(v17 + 8 * v67 + 16) = **(_QWORD **)(v20 + 16);
  }
  if ( a1 == 38 )
  {
    v22 = 38;
    goto LABEL_46;
  }
LABEL_9:
  v30 = 18;
  v31 = 5;
  if ( v16 > 44 )
  {
    if ( v16 > 69 )
    {
      v31 = v21;
      if ( v16 <= 71 )
        goto LABEL_91;
    }
    goto LABEL_11;
  }
  if ( v16 == 44 )
    goto LABEL_11;
  if ( v16 <= 24 )
  {
    if ( v16 != 24 )
    {
      if ( v16 > 15 )
      {
        if ( v16 != 16 && v16 != 18 )
          goto LABEL_91;
      }
      else
      {
        if ( v16 >= 14 )
        {
          v31 = v18;
          goto LABEL_11;
        }
        if ( v16 < 12 )
          goto LABEL_91;
      }
    }
LABEL_85:
    v31 = v18;
    goto LABEL_11;
  }
  if ( v16 == 26 || v16 == 28 || v16 == 30 )
    goto LABEL_85;
  if ( v16 == 32 || v16 != 36 && v16 != 38 )
LABEL_91:
    v31 = -1;
LABEL_11:
  v32 = v23;
  v33 = v23 + 1;
  v75 = v33;
  v34 = 3 * v32;
  *(_WORD *)(v17 + 8 * v34) = v31;
  *(_DWORD *)(v17 + 8 * v34 + 8) = 1;
  *(_BYTE *)(v17 + 8 * v34 + 16) = v19;
  *(_DWORD *)(v17 + 8 * v34 + 4) = v18;
  v35 = 10;
  if ( v16 != 44 )
  {
    if ( v16 == 50 )
    {
LABEL_69:
      v58 = 85;
      if ( a1 != 48 )
        v58 = 89;
      EnumUniFilters(v58, 10, 40, (unsigned int)&a9, v19, v17, (__int64)&v75);
      RemotePortField = GetRemotePortField(a1, v59, 3LL * v75);
      *(_WORD *)(v17 + 8 * v61) = RemotePortField;
      v62 = __ROR2__(a9, 8);
      *(_DWORD *)(v17 + 8 * v61 + 8) = 2;
      v33 = (unsigned int)(v63 + 1);
      v35 = 10;
      *(_WORD *)(v17 + 8 * v61 + 16) = v62;
      *(_DWORD *)(v17 + 8 * v61 + 4) = 0;
      goto LABEL_15;
    }
    if ( v16 != 46 )
    {
      if ( v16 != 48 )
        goto LABEL_15;
      goto LABEL_69;
    }
  }
  v41 = 84;
  if ( a1 != 44 )
    v41 = 88;
  EnumUniFilters(v41, 10, 36, (unsigned int)&a8, v19, v17, (__int64)&v75);
  LocalPortField = GetLocalPortField(a1, v42, 3LL * v75);
  *(_WORD *)(v17 + 8 * v46) = LocalPortField;
  v48 = 1;
  *(_DWORD *)(v17 + 8 * v46 + 8) = 2;
  if ( v19 == 58 || v19 == 1 )
    v49 = a8;
  else
    v49 = __ROR2__(a8, 8);
  *(_WORD *)(v17 + 8 * v46 + 16) = v49;
  v33 = (unsigned int)(v47 + 1);
  *(_DWORD *)(v17 + 8 * v46 + 4) = 0;
  if ( v20 )
  {
    LocalAddressTypeField = GetLocalAddressTypeField(v45, v44, 3 * v33);
    *(_WORD *)(v17 + 8 * v51) = LocalAddressTypeField;
    v33 = (unsigned int)(v48 + v52);
    *(_DWORD *)(v17 + 8 * v51 + 8) = v48;
    *(_BYTE *)(v17 + 8 * v51 + 16) = *(_BYTE *)(v20 + 24);
    *(_DWORD *)(v17 + 8 * v51 + 4) = 0;
    if ( !a12 )
    {
      v69 = 3 * v33;
      *(_WORD *)(v17 + 8 * v69) = 10;
      *(_DWORD *)(v17 + 8 * v69 + 8) = 4;
      *(_QWORD *)(v17 + 8 * v69 + 16) = *(_QWORD *)(v20 + 8) + 16LL;
      v33 = (unsigned int)(v48 + v33);
      *(_DWORD *)(v17 + 8 * v69 + 4) = 0;
    }
  }
  v35 = 10;
  if ( a10 )
  {
    v53 = a11;
    v54 = 3 * v33;
    *(_WORD *)(v17 + 8 * v54) = 12;
    v33 = (unsigned int)(v48 + v33);
    *(_DWORD *)(v17 + 8 * v54 + 8) = 3;
    *(_DWORD *)(v17 + 8 * v54 + 16) = v53;
    *(_DWORD *)(v17 + 8 * v54 + 4) = 0;
  }
LABEL_15:
  if ( v16 <= 54 )
  {
    if ( v16 == 54 )
    {
      v35 = 17;
      goto LABEL_23;
    }
    if ( v16 == 38 || v16 == 36 )
    {
      v35 = 13;
      goto LABEL_23;
    }
    if ( v16 != 40 && v16 != 42 )
    {
      switch ( v16 )
      {
        case ',':
        case '.':
          v35 = 32;
          break;
        case '0':
          v35 = 33;
          break;
        case '2':
          v35 = 33;
          break;
        default:
          v35 = 17;
          break;
      }
      goto LABEL_23;
    }
LABEL_100:
    v35 = 11;
    goto LABEL_23;
  }
  if ( v16 == 62 || v16 == 63 )
  {
    v35 = 8;
    goto LABEL_23;
  }
  if ( v16 != 64 && v16 != 65 )
  {
    if ( (unsigned int)(v16 - 66) >= 2 )
    {
      v35 = 7;
      goto LABEL_23;
    }
    goto LABEL_100;
  }
LABEL_23:
  v36 = 3 * v33;
  v37 = (unsigned int)(v33 + 1);
  *(_WORD *)(v17 + 8 * v36) = v35;
  *(_DWORD *)(v17 + 8 * v36 + 8) = 13;
  *(_QWORD *)(v17 + 8 * v36 + 16) = a4;
  *(_DWORD *)(v17 + 8 * v36 + 4) = 0;
  if ( v16 > 54 )
  {
    v70 = v16 - 62;
    if ( !v70 || (v71 = v70 - 1) == 0 )
    {
      v30 = 9;
      goto LABEL_31;
    }
    v72 = v71 - 1;
    if ( !v72 || (v73 = v72 - 1) == 0 )
    {
      v30 = 11;
      goto LABEL_31;
    }
    if ( (unsigned int)(v73 - 1) >= 2 )
    {
      v30 = 8;
      goto LABEL_31;
    }
    goto LABEL_108;
  }
  if ( v16 != 54 )
  {
    if ( v16 == 38 || v16 == 36 )
    {
      v30 = 14;
      goto LABEL_31;
    }
    if ( v16 != 40 && v16 != 42 )
    {
      if ( v16 == 44 )
      {
LABEL_30:
        v30 = 33;
        goto LABEL_31;
      }
      if ( v16 != 48 )
      {
        if ( v16 == 46 )
          goto LABEL_30;
        if ( v16 != 50 )
          goto LABEL_31;
      }
      v30 = 34;
      goto LABEL_31;
    }
LABEL_108:
    v30 = 12;
  }
LABEL_31:
  v38 = a5;
  v39 = 3 * v37;
  *(_WORD *)(v17 + 8 * v39) = v30;
  *(_DWORD *)(v17 + 8 * v39 + 8) = 12;
  *(_QWORD *)(v17 + 8 * v39 + 16) = v38;
  result = a14;
  *(_DWORD *)(v17 + 8 * v39 + 4) = 0;
  *result = v37 + 1;
  return result;
}
