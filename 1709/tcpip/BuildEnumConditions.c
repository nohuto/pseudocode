/*
 * XREFs of BuildEnumConditions @ 0x1C0095978
 * Callers:
 *     CheckAcceptBypass @ 0x1C007B6CC (CheckAcceptBypass.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     CheckConnectBypass @ 0x1C009542C (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 *     IsLayerBypassAllowed @ 0x1C00B7A04 (IsLayerBypassAllowed.c)
 * Callees:
 *     EnumUniFilters @ 0x1C00960D4 (EnumUniFilters.c)
 *     GetRemotePortField @ 0x1C0096180 (GetRemotePortField.c)
 *     GetFlagsField @ 0x1C00961B4 (GetFlagsField.c)
 *     GetLocalAddressField @ 0x1C0096224 (GetLocalAddressField.c)
 */

_DWORD *BuildEnumConditions(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        ...)
{
  int v8; // ebx
  __int64 v9; // rsi
  __int16 v10; // dx
  char v11; // r12
  __int64 v12; // r13
  int v13; // r11d
  __int16 v14; // r15
  __int16 v15; // r10
  unsigned int v16; // r9d
  unsigned __int16 v17; // ax
  unsigned int v18; // edi
  unsigned int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // ecx
  unsigned int v24; // r9d
  __int64 v25; // rdx
  __int16 v26; // ax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  __int16 v30; // dx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rcx
  _DWORD *result; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rdx
  __int16 RemotePortField; // ax
  __int64 v41; // r8
  __int16 v42; // ax
  int v43; // r9d
  __int16 FlagsField; // ax
  __int64 v45; // r8
  int v46; // r9d
  unsigned __int16 v47; // ax
  __int64 v48; // rdx
  __int16 LocalAddressField; // ax
  __int64 v50; // r8
  int v51; // r9d
  __int64 v52; // rcx
  int v53; // ebx
  int v54; // ebx
  int v55; // ebx
  int v56; // ebx
  unsigned int v57; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v58; // [rsp+90h] [rbp+40h] BYREF
  __int64 v59; // [rsp+A8h] [rbp+58h]
  __int64 v60; // [rsp+C8h] [rbp+78h] BYREF
  va_list va; // [rsp+C8h] [rbp+78h]
  __int64 v62; // [rsp+D0h] [rbp+80h] BYREF
  va_list va1; // [rsp+D0h] [rbp+80h]
  __int64 v64; // [rsp+D8h] [rbp+88h]
  __int64 v65; // [rsp+E0h] [rbp+90h]
  __int64 v66; // [rsp+E8h] [rbp+98h]
  _WORD *v67; // [rsp+F0h] [rbp+A0h]
  _DWORD *v68; // [rsp+F8h] [rbp+A8h]
  va_list va2; // [rsp+100h] [rbp+B0h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v60 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v62 = va_arg(va2, _QWORD);
  v64 = va_arg(va2, _QWORD);
  v65 = va_arg(va2, _QWORD);
  v66 = va_arg(va2, _QWORD);
  v67 = va_arg(va2, _WORD *);
  v68 = va_arg(va2, _DWORD *);
  v59 = a4;
  v8 = (__int16)a1;
  v9 = (__int64)v67;
  *v67 = 0;
  *(_DWORD *)(v9 + 8) = 12;
  *(_QWORD *)(v9 + 16) = a2;
  v10 = 0;
  *(_DWORD *)(v9 + 4) = 0;
  v11 = a7;
  v12 = a6;
  *(_WORD *)(v9 + 24) = 1;
  *(_DWORD *)(v9 + 32) = 16;
  v13 = 4;
  *(_QWORD *)(v9 + 40) = a3;
  v14 = 18;
  v15 = 2;
  *(_DWORD *)(v9 + 28) = 0;
  v58 = 2;
  v16 = 2;
  if ( a1 == 36 )
    goto LABEL_4;
  if ( a1 != 38 )
  {
    if ( a1 == 44 )
    {
LABEL_4:
      if ( v12 )
      {
        v17 = 35;
        v18 = ***(_DWORD ***)(v12 + 16);
        v57 = v18;
        if ( a1 != 44 )
          v17 = 16;
        EnumUniFilters(82, (unsigned int)&v58, v17, (unsigned int)&v57, v11, v9, (__int64)&v58);
        v15 = 2;
        v13 = 4;
        v19 = v58;
        v20 = 3LL * v58;
        *(_WORD *)(v9 + 8 * v20) = 2;
        v10 = 0;
        *(_DWORD *)(v9 + 8 * v20 + 4) = 0;
        v16 = v19 + 1;
        *(_DWORD *)(v9 + 8 * v20 + 8) = 3;
        *(_DWORD *)(v9 + 8 * v20 + 16) = _byteswap_ulong(v18);
      }
      if ( a1 == 36 )
      {
        FlagsField = GetFlagsField(36LL, 0LL, 3LL * v16);
        *(_WORD *)(v9 + 8 * v45) = FlagsField;
        v10 = 0;
        *(_DWORD *)(v9 + 8 * v45 + 4) = 0;
        v16 = v46 + 1;
        *(_DWORD *)(v9 + 8 * v45 + 8) = 3;
        *(_DWORD *)(v9 + 8 * v45 + 16) = 8;
      }
      goto LABEL_10;
    }
    if ( a1 != 46 )
      goto LABEL_10;
  }
  if ( v12 && **(_QWORD **)(v12 + 16) )
  {
    v47 = 35;
    if ( a1 != 46 )
      v47 = 16;
    EnumUniFilters(86, (unsigned int)&v58, v47, v12, v11, v9, (__int64)&v58);
    LocalAddressField = GetLocalAddressField(a1, v48, 3LL * v58);
    *(_WORD *)(v9 + 8 * v50) = LocalAddressField;
    v10 = 0;
    *(_DWORD *)(v9 + 8 * v50 + 4) = 0;
    *(_DWORD *)(v9 + 8 * v50 + 8) = 11;
    v15 = 2;
    v13 = 4;
    *(_QWORD *)(v9 + 8 * v50 + 16) = **(_QWORD **)(v12 + 16);
    v16 = v51 + 1;
  }
  if ( a1 == 38 )
  {
    v36 = v16++;
    v37 = 3 * v36;
    *(_WORD *)(v9 + 8 * v37) = 8;
    *(_DWORD *)(v9 + 8 * v37 + 4) = 0;
    *(_DWORD *)(v9 + 8 * v37 + 8) = 3;
    *(_DWORD *)(v9 + 8 * v37 + 16) = 8;
  }
LABEL_10:
  if ( v8 == 44 )
    goto LABEL_19;
  if ( v8 > 44 )
  {
    if ( v8 > 69 )
    {
      if ( v8 > 71 )
      {
        v10 = v15;
        goto LABEL_20;
      }
      goto LABEL_85;
    }
LABEL_19:
    v10 = 5;
    goto LABEL_20;
  }
  if ( v8 <= 24 )
  {
    if ( v8 == 24 )
      goto LABEL_20;
    if ( v8 > 15 )
    {
      if ( v8 != 16 && v8 != 18 )
        goto LABEL_85;
    }
    else if ( v8 < 14 && (v8 <= v13 || v8 < 12) )
    {
      goto LABEL_85;
    }
  }
  else if ( v8 != 26 && v8 != 28 && v8 != 30 )
  {
    if ( v8 != 32 && (v8 == 36 || v8 == 38) )
      goto LABEL_19;
LABEL_85:
    v10 = -1;
  }
LABEL_20:
  v21 = 3LL * v16;
  *(_WORD *)(v9 + 8 * v21) = v10;
  *(_DWORD *)(v9 + 8 * v21 + 8) = 1;
  v22 = v16 + 1;
  *(_BYTE *)(v9 + 8 * v21 + 16) = v11;
  *(_DWORD *)(v9 + 8 * v21 + 4) = 0;
  v58 = v22;
  if ( v8 == 44 || v8 == 46 )
  {
    v23 = 84;
    if ( a1 != 44 )
      v23 = 88;
    EnumUniFilters(v23, 1, 36, (unsigned int)va, v11, v9, (__int64)&v58);
    v24 = v58;
    v25 = 3LL * v58;
    *(_WORD *)(v9 + 8 * v25) = 4;
    *(_DWORD *)(v9 + 8 * v25 + 8) = 2;
    if ( v11 == 58 || v11 == 1 )
      v26 = v60;
    else
      v26 = __ROR2__(v60, 8);
    *(_WORD *)(v9 + 8 * v25 + 16) = v26;
    *(_DWORD *)(v9 + 8 * v25 + 4) = 0;
    v22 = v24 + 1;
    if ( v12 )
    {
      v27 = 3 * v22;
      *(_WORD *)(v9 + 8 * v27) = 3;
      *(_DWORD *)(v9 + 8 * v27 + 8) = 1;
      v22 = (unsigned int)(v22 + 1);
      *(_BYTE *)(v9 + 8 * v27 + 16) = *(_BYTE *)(v12 + 24);
      *(_DWORD *)(v9 + 8 * v27 + 4) = 0;
      if ( !(_BYTE)v66 )
      {
        v52 = 3 * v22;
        *(_WORD *)(v9 + 8 * v52) = 10;
        *(_DWORD *)(v9 + 8 * v52 + 8) = 4;
        *(_QWORD *)(v9 + 8 * v52 + 16) = *(_QWORD *)(v12 + 8) + 16LL;
        v22 = (unsigned int)(v22 + 1);
        *(_DWORD *)(v9 + 8 * v52 + 4) = 0;
      }
    }
    if ( (_BYTE)v64 )
    {
      v28 = v65;
      v29 = 3 * v22;
      v22 = (unsigned int)(v22 + 1);
      *(_WORD *)(v9 + 8 * v29) = 12;
      *(_DWORD *)(v9 + 8 * v29 + 8) = 3;
      *(_DWORD *)(v9 + 8 * v29 + 16) = v28;
      *(_DWORD *)(v9 + 8 * v29 + 4) = 0;
    }
  }
  else if ( v8 == 48 || v8 == 50 )
  {
    v38 = 85;
    if ( a1 != 48 )
      v38 = 89;
    EnumUniFilters(v38, 48, 40, (unsigned int)va1, v11, v9, (__int64)&v58);
    RemotePortField = GetRemotePortField(a1, v39, 3LL * v58);
    *(_WORD *)(v9 + 8 * v41) = RemotePortField;
    v42 = v62;
    *(_DWORD *)(v9 + 8 * v41 + 8) = 2;
    *(_WORD *)(v9 + 8 * v41 + 16) = __ROR2__(v42, 8);
    *(_DWORD *)(v9 + 8 * v41 + 4) = 0;
    v22 = (unsigned int)(v43 + 1);
  }
  if ( v8 > 54 )
  {
    if ( v8 == 62 || v8 == 63 )
    {
      v30 = 8;
      goto LABEL_44;
    }
    if ( v8 == 64 || v8 == 65 )
    {
      v30 = 10;
      goto LABEL_44;
    }
    if ( (unsigned int)(v8 - 66) >= 2 )
    {
      v30 = 7;
      goto LABEL_44;
    }
LABEL_99:
    v30 = 11;
    goto LABEL_44;
  }
  switch ( v8 )
  {
    case '6':
      v30 = 17;
      break;
    case '$':
    case '&':
      v30 = 13;
      break;
    case '(':
    case '*':
      goto LABEL_99;
    case ',':
    case '.':
      v30 = 32;
      break;
    case '0':
      v30 = 33;
      break;
    case '2':
      v30 = 33;
      break;
    default:
      v30 = 17;
      break;
  }
LABEL_44:
  v31 = 3 * v22;
  *(_WORD *)(v9 + 8 * v31) = v30;
  v32 = (unsigned int)(v22 + 1);
  *(_DWORD *)(v9 + 8 * v31 + 8) = 13;
  *(_QWORD *)(v9 + 8 * v31 + 16) = v59;
  *(_DWORD *)(v9 + 8 * v31 + 4) = 0;
  if ( v8 > 54 )
  {
    v53 = v8 - 62;
    if ( !v53 || (v54 = v53 - 1) == 0 )
    {
      v14 = 9;
      goto LABEL_53;
    }
    v55 = v54 - 1;
    if ( !v55 || (v56 = v55 - 1) == 0 )
    {
      v14 = 11;
      goto LABEL_53;
    }
    if ( (unsigned int)(v56 - 1) >= 2 )
    {
      v14 = 8;
      goto LABEL_53;
    }
    goto LABEL_108;
  }
  switch ( v8 )
  {
    case '6':
      break;
    case '$':
    case '&':
      v14 = 14;
      break;
    case '(':
    case '*':
LABEL_108:
      v14 = 12;
      break;
    case ',':
    case '.':
      v14 = 33;
      break;
    case '0':
    case '2':
      v14 = 34;
      break;
  }
LABEL_53:
  v33 = a5;
  v34 = 3 * v32;
  *(_WORD *)(v9 + 8 * v34) = v14;
  *(_DWORD *)(v9 + 8 * v34 + 8) = 12;
  *(_QWORD *)(v9 + 8 * v34 + 16) = v33;
  result = v68;
  *(_DWORD *)(v9 + 8 * v34 + 4) = 0;
  *result = v32 + 1;
  return result;
}
