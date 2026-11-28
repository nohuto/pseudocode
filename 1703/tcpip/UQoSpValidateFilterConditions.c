/*
 * XREFs of UQoSpValidateFilterConditions @ 0x1C015693C
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C01565D0 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // r12
  char v6; // r15
  unsigned __int64 v7; // r8
  PDEVICE_OBJECT v9; // rcx
  char v10; // bp
  unsigned __int16 *v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned __int16 v15; // dx
  ULONG v16; // esi
  unsigned __int16 v17; // dx
  __int64 v18; // rax
  ULONG v19; // eax
  __int64 v20; // r9
  _WORD *v21; // rdx
  unsigned __int64 v22; // r10
  unsigned __int16 v23; // dx
  unsigned int v24; // eax
  unsigned __int16 v25; // r9
  int v26; // edx
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // r8
  unsigned __int16 v29; // dx
  int v30; // r9d
  unsigned __int16 v31; // dx

  v4 = a2;
  v6 = 0;
  memset(a3, 0, 0x48uLL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
    return 0LL;
  v9 = WPP_GLOBAL_Control;
  v10 = 1;
  do
  {
    v11 = (unsigned __int16 *)(v7 + a1);
    if ( v7 < 0x50 )
      return 3221225485LL;
    if ( v7 >= v4 )
      return 3221225485LL;
    v12 = v4 - v7;
    if ( (unsigned int)(v4 - v7) < 0x10 )
      return 3221225485LL;
    v13 = v11[1];
    if ( v12 < v13 )
      return 3221225485LL;
    switch ( *v11 )
    {
      case 0u:
        v6 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v13 < 0x48u )
          return 3221225485LL;
        v24 = *((_DWORD *)v11 + 4);
        *a3 = v11;
        if ( v24 >= 4 )
        {
          if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v9 + 41) >= 2u
            && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
          {
            v23 = 16;
            LODWORD(v20) = v24;
LABEL_93:
            WPP_SF_d(*((_QWORD *)v9 + 3), v23, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v20);
          }
          return 3221225485LL;
        }
        v25 = v11[10];
        if ( v25 > 0x17u || (v26 = 8388613, !_bittest(&v26, v25)) )
        {
          if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v9 + 41) >= 2u
            && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
          {
            LODWORD(v20) = v11[10];
            v23 = 17;
            goto LABEL_93;
          }
          return 3221225485LL;
        }
        v27 = __ROR2__(v11[22], 8);
        v28 = __ROR2__(v11[23], 8);
        if ( v27 > v28 )
        {
          if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)v9 + 41) < 2u
            || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v30 = v27;
          v31 = 18;
LABEL_123:
          WPP_SF_Dd(*((_QWORD *)v9 + 3), v31, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v30, v28);
          return 3221225485LL;
        }
        if ( (!v27 || !v28) && v27 != v28 )
        {
          if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)v9 + 41) < 2u
            || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v15 = 19;
          goto LABEL_28;
        }
        v29 = __ROR2__(v11[34], 8);
        v28 = __ROR2__(v11[35], 8);
        if ( v29 > v28 )
        {
          if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)v9 + 41) < 2u
            || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v30 = v29;
          v31 = 20;
          goto LABEL_123;
        }
        if ( (!v29 || !v28) && v29 != v28 )
        {
          if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)v9 + 41) < 2u
            || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v15 = 21;
          goto LABEL_28;
        }
        v23 = 23;
        if ( v25 == 23 )
        {
          if ( (unsigned int)(*((_DWORD *)v11 + 10) - 129) <= 0xFFFFFF7D )
          {
            if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)v9 + 41) >= 2u
              && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
            {
              LODWORD(v20) = *((_DWORD *)v11 + 10);
              v23 = 22;
              goto LABEL_93;
            }
            return 3221225485LL;
          }
          if ( (unsigned int)(*((_DWORD *)v11 + 16) - 129) <= 0xFFFFFF7D )
          {
            if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)v9 + 41) >= 2u
              && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
            {
              LODWORD(v20) = *((_DWORD *)v11 + 16);
              goto LABEL_93;
            }
            return 3221225485LL;
          }
        }
        break;
      case 0x3E9u:
        v23 = 24;
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        a3[1] = v11;
        if ( v11[10] )
        {
          if ( *((_DWORD *)v11 + 4) > 3u )
          {
            if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)v9 + 41) >= 2u
              && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
            {
              LODWORD(v20) = *((_DWORD *)v11 + 4);
              goto LABEL_93;
            }
            return 3221225485LL;
          }
        }
        else
        {
          a3[1] = 0LL;
        }
        break;
      case 0x3EAu:
        if ( (unsigned __int16)v13 < 0x10u )
          return 3221225485LL;
        v20 = v13 - 16;
        if ( (((_BYTE)v13 - 16) & 1) != 0 || (unsigned int)v20 > 0xFFFF )
        {
          if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v9 + 41) >= 2u
            && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
          {
            v23 = 25;
            goto LABEL_93;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v20 > 2 )
        {
          a3[2] = v11;
          if ( v11[((unsigned __int64)(unsigned int)v20 >> 1) + 7] )
          {
            if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)v9 + 41) < 2u
              || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 27;
            goto LABEL_28;
          }
          v21 = v11 + 8;
          v22 = (unsigned __int64)v11 + v20 + 16;
          if ( (unsigned __int64)(v11 + 8) < v22 )
          {
            while ( (unsigned __int16)(*v21 - 65) > 0x19u )
            {
              if ( (unsigned __int64)++v21 >= v22 )
                goto LABEL_60;
            }
            if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)v9 + 41) < 2u
              || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 28;
            goto LABEL_28;
          }
LABEL_60:
          *((_WORD *)a3 + 12) = v13 - 18;
        }
        else if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)v9 + 41) >= 3u
               && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
        {
          v17 = 26;
          goto LABEL_36;
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v13 < 0x10u )
          return 3221225485LL;
        v16 = v13 - 16;
        if ( v13 == 16 )
        {
          if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v9 + 41) >= 3u
            && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
          {
            v17 = 29;
LABEL_36:
            WPP_SF_(*((_QWORD *)v9 + 3), v17, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
            v9 = WPP_GLOBAL_Control;
          }
        }
        else
        {
          a3[4] = v11;
          if ( v16 < 8 )
            goto LABEL_95;
          if ( v16 < RtlLengthSid(v11 + 8) )
          {
            v9 = WPP_GLOBAL_Control;
LABEL_95:
            if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)v9 + 41) < 2u
              || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 30;
LABEL_28:
            WPP_SF_(*((_QWORD *)v9 + 3), v15, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
            return 3221225485LL;
          }
          v19 = RtlLengthSid((PSID)(a3[4] + 16LL));
          v9 = WPP_GLOBAL_Control;
          *((_DWORD *)a3 + 10) = v19;
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        v14 = *((_DWORD *)v11 + 4);
        a3[6] = v11;
        if ( v14 )
        {
          if ( v14 > 7 )
          {
            if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)v9 + 41) < 2u
              || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v15 = 31;
            goto LABEL_28;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v13 < 0x18u )
          return 3221225485LL;
        a3[7] = v11;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v13 < 0x20u )
          return 3221225485LL;
        a3[8] = v11;
        break;
      default:
        if ( v9 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v9 + 41) >= 2u
          && (*((_DWORD *)v9 + 11) & 0x40000) != 0 )
        {
          LODWORD(v20) = *v11;
          v23 = 32;
          goto LABEL_93;
        }
        return 3221225485LL;
    }
    v7 = *((_QWORD *)v11 + 1);
  }
  while ( v7 && !v6 );
  v18 = a3[1];
  if ( v18 )
  {
    if ( *a3 )
    {
      if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)v9 + 41) < 2u
        || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v15 = 33;
      goto LABEL_28;
    }
LABEL_141:
    if ( !v18 && !a3[2] && !a3[4] )
      v10 = 0;
  }
  else if ( !*a3 )
  {
    goto LABEL_141;
  }
  if ( a3[6] )
  {
    if ( v10 || a3[7] || a3[8] )
    {
      if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)v9 + 41) < 2u
        || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v15 = 34;
      goto LABEL_28;
    }
  }
  else if ( a3[7] )
  {
    if ( v10 || a3[8] )
    {
      if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)v9 + 41) < 2u
        || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v15 = 35;
      goto LABEL_28;
    }
  }
  else if ( a3[8] && v10 )
  {
    if ( v9 == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)v9 + 41) < 2u || (*((_DWORD *)v9 + 11) & 0x40000) == 0 )
      return 3221225485LL;
    v15 = 36;
    goto LABEL_28;
  }
  return 0LL;
}
