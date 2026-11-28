/*
 * XREFs of BuildEnumConditions @ 0x1C0075608
 * Callers:
 *     CheckAcceptBypass @ 0x1C0034378 (CheckAcceptBypass.c)
 *     CheckConnectBypass @ 0x1C0074BE4 (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C00752BC (FindPermittedPorts.c)
 *     IsLayerBypassAllowed @ 0x1C008EE14 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetProtocolField @ 0x1C0075A48 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0075AB0 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0075B04 (GetLocalAddressField.c)
 *     GetLocalAddressTypeField @ 0x1C0075B48 (GetLocalAddressTypeField.c)
 *     GetFlagsField @ 0x1C0075B68 (GetFlagsField.c)
 *     GetRemotePortField @ 0x1C0075BD8 (GetRemotePortField.c)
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
        __int64 a13,
        _DWORD *a14)
{
  int v16; // r10d
  __int64 v17; // rdx
  unsigned int v18; // r11d
  __int64 v19; // rcx
  __int16 LocalAddressField; // ax
  __int64 v21; // r9
  __int16 ProtocolField; // ax
  __int64 v23; // r9
  int v24; // r10d
  int v25; // r11d
  __int64 v26; // r11
  __int64 v27; // r8
  __int16 v28; // dx
  __int16 LocalPortField; // ax
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // r11d
  __int16 v33; // ax
  __int16 LocalAddressTypeField; // ax
  __int64 v35; // r8
  int v36; // r11d
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r11
  __int16 v40; // dx
  __int64 v41; // rcx
  _DWORD *result; // rax
  __int16 FlagsField; // ax
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // r11d
  __int16 RemotePortField; // ax
  __int64 v48; // rdx
  int v49; // r11d
  __int16 v50; // ax
  __int64 v51; // r9
  __int16 v52; // dx
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // r10d
  int v56; // r10d
  int v57; // r10d
  int v58; // r10d

  v16 = (__int16)a1;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_QWORD *)(a13 + 40) = a3;
  v17 = 36LL;
  *(_DWORD *)(a13 + 28) = 0;
  v18 = 2;
  v19 = 38LL;
  if ( v16 == 36 )
    goto LABEL_4;
  if ( v16 != 38 )
  {
    if ( v16 == 44 )
    {
LABEL_4:
      if ( a6 )
      {
        LocalAddressField = GetLocalAddressField(a1);
        *(_WORD *)(v21 + 48) = LocalAddressField;
        v18 = 3;
        *(_DWORD *)(v21 + 52) = 0;
        v17 = 36LL;
        *(_DWORD *)(v21 + 56) = 3;
        *(_DWORD *)(v21 + 64) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      }
      if ( a1 != 36 )
        goto LABEL_7;
      v19 = 36LL;
LABEL_47:
      FlagsField = GetFlagsField(v19, v17, 3LL * v18);
      *(_DWORD *)(v45 + 8 * v44 + 16) = 8;
      v18 = v46 + 1;
      *(_DWORD *)(v45 + 8 * v44 + 8) = 3;
      *(_DWORD *)(v45 + 8 * v44 + 4) = 0;
      *(_WORD *)(v45 + 8 * v44) = FlagsField;
      goto LABEL_7;
    }
    if ( v16 != 46 )
      goto LABEL_7;
  }
  if ( a6 && **(_QWORD **)(a6 + 16) )
  {
    v50 = GetLocalAddressField(a1);
    *(_WORD *)(v51 + 48) = v50;
    v18 = 3;
    *(_DWORD *)(v51 + 52) = 0;
    *(_DWORD *)(v51 + 56) = 11;
    *(_QWORD *)(v51 + 64) = **(_QWORD **)(a6 + 16);
    v19 = 38LL;
  }
  if ( a1 == 38 )
    goto LABEL_47;
LABEL_7:
  ProtocolField = GetProtocolField(a1, v17, 3LL * v18);
  v26 = (unsigned int)(v25 + 1);
  *(_WORD *)(v23 + 8 * v27) = ProtocolField;
  *(_DWORD *)(v23 + 8 * v27 + 8) = 1;
  *(_BYTE *)(v23 + 8 * v27 + 16) = a7;
  *(_DWORD *)(v23 + 8 * v27 + 4) = 0;
  v28 = 10;
  if ( v24 != 44 )
  {
    if ( v24 != 48 )
    {
      if ( v24 == 46 )
        goto LABEL_8;
      if ( v24 != 50 )
        goto LABEL_15;
    }
    RemotePortField = GetRemotePortField(a1, 3 * v26);
    *(_WORD *)(v23 + 8 * v48) = RemotePortField;
    *(_WORD *)(v23 + 8 * v48 + 16) = __ROR2__(a9, 8);
    v26 = (unsigned int)(v49 + 1);
    *(_DWORD *)(v23 + 8 * v48 + 8) = 2;
    *(_DWORD *)(v23 + 8 * v48 + 4) = 0;
    v28 = 10;
    goto LABEL_15;
  }
LABEL_8:
  LocalPortField = GetLocalPortField(a1, 10LL, 3 * v26);
  *(_WORD *)(v23 + 8 * v31) = LocalPortField;
  *(_DWORD *)(v23 + 8 * v31 + 8) = 2;
  if ( a7 == 58 || a7 == 1 )
    v33 = a8;
  else
    v33 = __ROR2__(a8, 8);
  v26 = (unsigned int)(v32 + 1);
  *(_WORD *)(v23 + 8 * v31 + 16) = v33;
  *(_DWORD *)(v23 + 8 * v31 + 4) = 0;
  if ( !a6 )
    goto LABEL_13;
  LocalAddressTypeField = GetLocalAddressTypeField(a1, v30, 3 * v26);
  *(_WORD *)(v23 + 8 * v35) = LocalAddressTypeField;
  *(_DWORD *)(v23 + 8 * v35 + 8) = 1;
  v26 = (unsigned int)(v36 + 1);
  *(_BYTE *)(v23 + 8 * v35 + 16) = *(_BYTE *)(a6 + 24);
  *(_DWORD *)(v23 + 8 * v35 + 4) = 0;
  if ( a12 )
    goto LABEL_13;
  if ( v24 > 50 )
  {
    if ( v24 != 52 )
    {
      switch ( v24 )
      {
        case '6':
          v52 = 11;
          break;
        case '>':
        case '?':
          v52 = 6;
          break;
        case '@':
        case 'A':
          v52 = 8;
          break;
        default:
          v52 = -1;
          break;
      }
      goto LABEL_57;
    }
    goto LABEL_76;
  }
  if ( v24 == 50 )
  {
LABEL_76:
    v52 = 11;
    goto LABEL_57;
  }
  if ( v24 != 44 )
  {
    switch ( v24 )
    {
      case '$':
      case '&':
        v52 = 7;
        goto LABEL_57;
      case '(':
      case '*':
        v52 = 5;
        goto LABEL_57;
      case '.':
        v52 = 10;
        goto LABEL_57;
    }
    goto LABEL_76;
  }
  v52 = 10;
LABEL_57:
  v53 = 3 * v26;
  *(_WORD *)(v23 + 8 * v53) = v52;
  *(_DWORD *)(v23 + 8 * v53 + 8) = 4;
  v54 = *(_QWORD *)(a6 + 8) + 16LL;
  *(_DWORD *)(v23 + 8 * v53 + 4) = 0;
  *(_QWORD *)(v23 + 8 * v53 + 16) = v54;
  v26 = (unsigned int)(v26 + 1);
LABEL_13:
  v28 = 10;
  if ( a10 )
  {
    v37 = 3 * v26;
    *(_WORD *)(v23 + 8 * v37) = 12;
    v26 = (unsigned int)(v26 + 1);
    *(_DWORD *)(v23 + 8 * v37 + 8) = 3;
    *(_DWORD *)(v23 + 8 * v37 + 16) = a11;
    *(_DWORD *)(v23 + 8 * v37 + 4) = 0;
  }
LABEL_15:
  if ( v24 <= 54 )
  {
    switch ( v24 )
    {
      case '6':
        goto LABEL_79;
      case ',':
LABEL_24:
        v28 = 32;
        goto LABEL_25;
      case '$':
      case '&':
        v28 = 13;
        goto LABEL_25;
      case '2':
      case '0':
        v28 = 33;
        goto LABEL_25;
      case '.':
        goto LABEL_24;
    }
    if ( v24 != 40 && v24 != 42 )
    {
LABEL_79:
      v28 = 17;
      goto LABEL_25;
    }
LABEL_86:
    v28 = 11;
    goto LABEL_25;
  }
  if ( v24 == 62 || v24 == 63 )
  {
    v28 = 8;
  }
  else if ( v24 != 64 && v24 != 65 )
  {
    if ( (unsigned int)(v24 - 66) >= 2 )
    {
      v28 = 7;
      goto LABEL_25;
    }
    goto LABEL_86;
  }
LABEL_25:
  v38 = 3 * v26;
  v39 = (unsigned int)(v26 + 1);
  *(_WORD *)(v23 + 8 * v38) = v28;
  *(_DWORD *)(v23 + 8 * v38 + 8) = 13;
  *(_QWORD *)(v23 + 8 * v38 + 16) = a4;
  *(_DWORD *)(v23 + 8 * v38 + 4) = 0;
  if ( v24 > 54 )
  {
    v55 = v24 - 62;
    if ( !v55 || (v56 = v55 - 1) == 0 )
    {
      v40 = 9;
      goto LABEL_35;
    }
    v57 = v56 - 1;
    if ( !v57 || (v58 = v57 - 1) == 0 )
    {
      v40 = 11;
      goto LABEL_35;
    }
    if ( (unsigned int)(v58 - 1) >= 2 )
    {
      v40 = 8;
      goto LABEL_35;
    }
    goto LABEL_97;
  }
  switch ( v24 )
  {
    case '6':
      goto LABEL_90;
    case ',':
LABEL_34:
      v40 = 33;
      goto LABEL_35;
    case '$':
    case '&':
      v40 = 14;
      goto LABEL_35;
  }
  if ( v24 != 50 && v24 != 48 )
  {
    if ( v24 == 46 )
      goto LABEL_34;
    if ( v24 != 40 && v24 != 42 )
    {
LABEL_90:
      v40 = 18;
      goto LABEL_35;
    }
LABEL_97:
    v40 = 12;
    goto LABEL_35;
  }
  v40 = 34;
LABEL_35:
  v41 = 3 * v39;
  *(_QWORD *)(v23 + 8 * v41 + 16) = a5;
  result = a14;
  *(_DWORD *)(v23 + 8 * v41 + 8) = 12;
  *(_WORD *)(v23 + 8 * v41) = v40;
  *(_DWORD *)(v23 + 8 * v41 + 4) = 0;
  *a14 = v39 + 1;
  return result;
}
