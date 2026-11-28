/*
 * XREFs of BuildEnumConditions @ 0x1C0023F10
 * Callers:
 *     CheckAcceptBypass @ 0x1C000D9CC (CheckAcceptBypass.c)
 *     CheckConnectBypass @ 0x1C001B934 (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 *     IsLayerBypassAllowed @ 0x1C00A2900 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetFlagsField @ 0x1C0024D68 (GetFlagsField.c)
 *     GetLocalAddressField @ 0x1C0026600 (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C0026644 (GetLocalPortField.c)
 *     GetLocalAddressTypeField @ 0x1C0026698 (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C007C5E4 (GetRemotePortField.c)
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
  __int64 v17; // r9
  __int16 v18; // r8
  unsigned int v19; // edi
  int v20; // r11d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 v23; // r11
  __int16 v24; // dx
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int16 v28; // dx
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rcx
  _DWORD *result; // rax
  __int16 FlagsField; // ax
  __int64 v34; // r8
  int v35; // r11d
  __int16 LocalPortField; // ax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int16 v40; // ax
  __int16 LocalAddressTypeField; // ax
  __int64 v42; // r8
  __int64 v43; // rcx
  __int16 v44; // ax
  unsigned int v45; // r11d
  __int16 RemotePortField; // ax
  __int64 v47; // rdx
  int v48; // r8d
  __int16 LocalAddressField; // ax
  __int16 v50; // dx
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // r10d
  int v54; // r10d
  int v55; // r10d
  int v56; // r10d

  v16 = (__int16)a1;
  v17 = a13;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_QWORD *)(a13 + 40) = a3;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_DWORD *)(a13 + 28) = 0;
  v18 = 2;
  v19 = 2;
  v20 = 3;
  v21 = 38LL;
  if ( a1 != 36 )
  {
    if ( a1 == 38 )
    {
LABEL_3:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        LocalAddressField = GetLocalAddressField(a1, 38LL);
        *(_WORD *)(v17 + 48) = LocalAddressField;
        v19 = v20;
        *(_DWORD *)(v17 + 52) = 0;
        *(_DWORD *)(v17 + 56) = 11;
        *(_QWORD *)(v17 + 64) = **(_QWORD **)(a6 + 16);
      }
      if ( a1 != 38 )
        goto LABEL_7;
      v22 = 3LL * v19;
      *(_WORD *)(v17 + 8 * v22) = 8;
      *(_DWORD *)(v17 + 8 * v22 + 4) = 0;
      *(_DWORD *)(v17 + 8 * v22 + 8) = v20;
      *(_DWORD *)(v17 + 8 * v22 + 16) = 8;
      goto LABEL_6;
    }
    if ( a1 != 44 )
    {
      if ( a1 != 46 )
        goto LABEL_7;
      goto LABEL_3;
    }
  }
  if ( a6 )
  {
    v44 = GetLocalAddressField(a1, 38LL);
    *(_WORD *)(v17 + 48) = v44;
    v19 = v45;
    *(_DWORD *)(v17 + 52) = 0;
    *(_DWORD *)(v17 + 56) = v45;
    *(_DWORD *)(v17 + 64) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  }
  if ( a1 != 36 )
    goto LABEL_7;
  FlagsField = GetFlagsField(36LL, v21, 3LL * v19);
  *(_WORD *)(v17 + 8 * v34) = FlagsField;
  *(_DWORD *)(v17 + 8 * v34 + 4) = 0;
  *(_DWORD *)(v17 + 8 * v34 + 8) = v35;
  *(_DWORD *)(v17 + 8 * v34 + 16) = 8;
  v18 = 2;
LABEL_6:
  ++v19;
LABEL_7:
  v23 = 18;
  if ( v16 == 44 )
    goto LABEL_16;
  if ( v16 <= 44 )
  {
    if ( v16 > 24 )
    {
      if ( v16 != 26 && v16 != 28 && v16 != 30 )
      {
        if ( v16 != 32 && (v16 == 36 || v16 == 38) )
          goto LABEL_16;
        goto LABEL_86;
      }
LABEL_82:
      v24 = 0;
      goto LABEL_17;
    }
    if ( v16 == 24 )
      goto LABEL_82;
    if ( v16 <= 15 )
    {
      if ( v16 >= 14 )
      {
        v24 = 0;
        goto LABEL_17;
      }
      if ( v16 < 12 )
        goto LABEL_86;
      goto LABEL_82;
    }
    if ( v16 == 16 || v16 == 18 )
      goto LABEL_82;
LABEL_86:
    v24 = -1;
    goto LABEL_17;
  }
  if ( v16 <= 69 )
  {
LABEL_16:
    v24 = 5;
    goto LABEL_17;
  }
  if ( v16 <= 71 )
    goto LABEL_86;
  v24 = v18;
LABEL_17:
  v25 = v19;
  v26 = v19 + 1;
  v27 = 3 * v25;
  *(_WORD *)(v17 + 8 * v27) = v24;
  v28 = 7;
  *(_DWORD *)(v17 + 8 * v27 + 8) = 1;
  *(_BYTE *)(v17 + 8 * v27 + 16) = a7;
  *(_DWORD *)(v17 + 8 * v27 + 4) = 0;
  if ( v16 != 44 )
  {
    if ( v16 == 48 )
    {
LABEL_61:
      RemotePortField = GetRemotePortField(a1, 3 * v26);
      *(_WORD *)(v17 + 8 * v47) = RemotePortField;
      *(_WORD *)(v17 + 8 * v47 + 16) = __ROR2__(a9, 8);
      v26 = (unsigned int)(v26 + 1);
      *(_DWORD *)(v17 + 8 * v47 + 8) = v48;
      *(_DWORD *)(v17 + 8 * v47 + 4) = 0;
      v28 = 7;
      goto LABEL_21;
    }
    if ( v16 != 46 )
    {
      if ( v16 != 50 )
        goto LABEL_21;
      goto LABEL_61;
    }
  }
  LocalPortField = GetLocalPortField(a1, 7LL, 3 * v26);
  *(_WORD *)(v17 + 8 * v39) = LocalPortField;
  *(_DWORD *)(v17 + 8 * v39 + 8) = 2;
  if ( a7 == 58 || a7 == 1 )
    v40 = a8;
  else
    v40 = __ROR2__(a8, 8);
  *(_WORD *)(v17 + 8 * v39 + 16) = v40;
  v26 = (unsigned int)(v26 + 1);
  *(_DWORD *)(v17 + 8 * v39 + 4) = 0;
  if ( a6 )
  {
    LocalAddressTypeField = GetLocalAddressTypeField(v38, v37, 3 * v26);
    *(_WORD *)(v17 + 8 * v42) = LocalAddressTypeField;
    v26 = (unsigned int)(v26 + 1);
    *(_DWORD *)(v17 + 8 * v42 + 8) = 1;
    *(_BYTE *)(v17 + 8 * v42 + 16) = *(_BYTE *)(a6 + 24);
    *(_DWORD *)(v17 + 8 * v42 + 4) = 0;
    if ( !a12 )
    {
      if ( v16 > 50 )
      {
        if ( v16 != 52 && v16 != 54 )
        {
          if ( v16 == 62 || v16 == 63 )
          {
            v50 = 6;
          }
          else if ( v16 == 64 || v16 == 65 )
          {
            v50 = 8;
          }
          else
          {
            v50 = -1;
          }
          goto LABEL_75;
        }
      }
      else if ( v16 != 50 )
      {
        switch ( v16 )
        {
          case '$':
          case '&':
            v50 = 7;
            goto LABEL_75;
          case '(':
          case '*':
            v50 = 5;
            goto LABEL_75;
          case ',':
            v50 = 10;
LABEL_75:
            v51 = 3 * v26;
            *(_WORD *)(v17 + 8 * v51) = v50;
            *(_DWORD *)(v17 + 8 * v51 + 8) = 4;
            v52 = *(_QWORD *)(a6 + 8) + 16LL;
            *(_DWORD *)(v17 + 8 * v51 + 4) = 0;
            *(_QWORD *)(v17 + 8 * v51 + 16) = v52;
            v26 = (unsigned int)(v26 + 1);
            goto LABEL_46;
          case '.':
            v50 = 10;
            goto LABEL_75;
        }
      }
      v50 = 11;
      goto LABEL_75;
    }
  }
LABEL_46:
  v28 = 7;
  if ( a10 )
  {
    v43 = 3 * v26;
    *(_WORD *)(v17 + 8 * v43) = 12;
    v26 = (unsigned int)(v26 + 1);
    *(_DWORD *)(v17 + 8 * v43 + 8) = 3;
    *(_DWORD *)(v17 + 8 * v43 + 16) = a11;
    *(_DWORD *)(v17 + 8 * v43 + 4) = 0;
  }
LABEL_21:
  if ( v16 <= 54 )
  {
    switch ( v16 )
    {
      case '6':
        goto LABEL_103;
      case '&':
      case '$':
        v28 = 13;
        goto LABEL_25;
      case ',':
        goto LABEL_32;
      case '2':
      case '0':
        v28 = 33;
        goto LABEL_25;
      case '.':
LABEL_32:
        v28 = 32;
        goto LABEL_25;
    }
    if ( v16 != 40 && v16 != 42 )
    {
LABEL_103:
      v28 = 17;
      goto LABEL_25;
    }
LABEL_109:
    v28 = 11;
    goto LABEL_25;
  }
  if ( v16 == 62 || v16 == 63 )
  {
    v28 = 8;
  }
  else
  {
    if ( v16 != 64 && v16 != 65 )
    {
      if ( (unsigned int)(v16 - 66) > 1 )
        goto LABEL_25;
      goto LABEL_109;
    }
    v28 = 10;
  }
LABEL_25:
  v29 = 3 * v26;
  v30 = (unsigned int)(v26 + 1);
  *(_WORD *)(v17 + 8 * v29) = v28;
  *(_DWORD *)(v17 + 8 * v29 + 8) = 13;
  *(_QWORD *)(v17 + 8 * v29 + 16) = a4;
  *(_DWORD *)(v17 + 8 * v29 + 4) = 0;
  if ( v16 > 54 )
  {
    v53 = v16 - 62;
    if ( !v53 || (v54 = v53 - 1) == 0 )
    {
      v23 = 9;
      goto LABEL_29;
    }
    v55 = v54 - 1;
    if ( !v55 || (v56 = v55 - 1) == 0 )
    {
      v23 = 11;
      goto LABEL_29;
    }
    if ( (unsigned int)(v56 - 1) >= 2 )
    {
      v23 = 8;
      goto LABEL_29;
    }
    goto LABEL_118;
  }
  if ( v16 != 54 )
  {
    if ( v16 != 38 && v16 != 36 )
    {
      switch ( v16 )
      {
        case ',':
LABEL_35:
          v23 = 33;
          goto LABEL_29;
        case '0':
LABEL_60:
          v23 = 34;
          goto LABEL_29;
        case '.':
          goto LABEL_35;
      }
      if ( v16 != 40 && v16 != 42 )
      {
        if ( v16 != 50 )
          goto LABEL_29;
        goto LABEL_60;
      }
LABEL_118:
      v23 = 12;
      goto LABEL_29;
    }
    v23 = 14;
  }
LABEL_29:
  v31 = 3 * v30;
  *(_QWORD *)(v17 + 8 * v31 + 16) = a5;
  result = a14;
  *(_DWORD *)(v17 + 8 * v31 + 8) = 12;
  *(_WORD *)(v17 + 8 * v31) = v23;
  *(_DWORD *)(v17 + 8 * v31 + 4) = 0;
  *a14 = v30 + 1;
  return result;
}
