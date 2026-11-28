/*
 * XREFs of UQoSpValidateFilterConditions @ 0x1C0160ACC
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C0160758 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // r12
  char v6; // r15
  unsigned __int64 v7; // r8
  char v9; // bp
  unsigned __int16 *v10; // rdi
  unsigned int v11; // edx
  unsigned int v12; // eax
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  ULONG v15; // esi
  PDEVICE_OBJECT v16; // rcx
  unsigned __int16 v17; // dx
  __int64 v18; // rax
  __int64 v19; // r9
  _WORD *v20; // rcx
  unsigned __int64 v21; // r8
  PDEVICE_OBJECT v22; // rcx
  unsigned __int16 v23; // dx
  unsigned int v24; // eax
  int v25; // ecx
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // r8
  unsigned __int16 v28; // dx
  PDEVICE_OBJECT v29; // rcx
  int v30; // r9d
  unsigned __int16 v31; // dx

  v4 = a2;
  v6 = 0;
  memset(a3, 0, 0x48uLL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
    return 0LL;
  v9 = 1;
  do
  {
    v10 = (unsigned __int16 *)(v7 + a1);
    if ( v7 < 0x50 )
      return 3221225485LL;
    if ( v7 >= v4 )
      return 3221225485LL;
    if ( (unsigned int)(v4 - v7) < 0x10 )
      return 3221225485LL;
    v11 = v10[1];
    if ( (int)v4 - (int)v7 < v11 )
      return 3221225485LL;
    switch ( *v10 )
    {
      case 0u:
        v6 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v11 < 0x48u )
          return 3221225485LL;
        v24 = *((_DWORD *)v10 + 4);
        *a3 = v10;
        if ( v24 >= 4 )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v23 = 16;
            LODWORD(v19) = v24;
            goto LABEL_93;
          }
          return 3221225485LL;
        }
        LODWORD(v19) = v10[10];
        if ( (unsigned __int16)v19 > 0x17u || (v25 = 8388613, !_bittest(&v25, v19)) )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(v19) = (unsigned __int16)v19;
            v23 = 17;
            goto LABEL_93;
          }
          return 3221225485LL;
        }
        v26 = __ROR2__(v10[22], 8);
        v27 = __ROR2__(v10[23], 8);
        if ( v26 > v27 )
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v30 = v26;
          v31 = 18;
LABEL_122:
          WPP_SF_Dd(*((_QWORD *)v29 + 3), v31, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v30, v27);
          return 3221225485LL;
        }
        if ( (!v26 || !v27) && v26 != v27 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v14 = 19;
          goto LABEL_28;
        }
        v28 = __ROR2__(v10[34], 8);
        v27 = __ROR2__(v10[35], 8);
        if ( v28 > v27 )
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v30 = v28;
          v31 = 20;
          goto LABEL_122;
        }
        if ( (!v28 || !v27) && v28 != v27 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v14 = 21;
          goto LABEL_28;
        }
        v23 = 23;
        if ( (_WORD)v19 == 23 )
        {
          LODWORD(v19) = *((_DWORD *)v10 + 10);
          if ( (unsigned int)(v19 - 129) <= 0xFFFFFF7D )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v23 = 22;
              goto LABEL_93;
            }
            return 3221225485LL;
          }
          LODWORD(v19) = *((_DWORD *)v10 + 16);
          if ( (unsigned int)(v19 - 129) <= 0xFFFFFF7D )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
LABEL_93:
              WPP_SF_d(*((_QWORD *)v22 + 3), v23, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v19);
            }
            return 3221225485LL;
          }
        }
        break;
      case 0x3E9u:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        a3[1] = v10;
        if ( v10[10] )
        {
          if ( *((_DWORD *)v10 + 4) > 3u )
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              LODWORD(v19) = *((_DWORD *)v10 + 4);
              v23 = 24;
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
        if ( (unsigned __int16)v11 < 0x10u )
          return 3221225485LL;
        v19 = v11 - 16;
        if ( (((_BYTE)v11 - 16) & 1) != 0 || (unsigned int)v19 > 0xFFFF )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v23 = 25;
            goto LABEL_93;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v19 > 2 )
        {
          a3[2] = v10;
          if ( v10[((unsigned __int64)(unsigned int)v19 >> 1) + 7] )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 27;
            goto LABEL_28;
          }
          v20 = v10 + 8;
          v21 = (unsigned __int64)v10 + v19 + 16;
          if ( (unsigned __int64)(v10 + 8) < v21 )
          {
            while ( (unsigned __int16)(*v20 - 65) > 0x19u )
            {
              if ( (unsigned __int64)++v20 >= v21 )
                goto LABEL_60;
            }
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 28;
LABEL_28:
            WPP_SF_(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
            return 3221225485LL;
          }
LABEL_60:
          *((_WORD *)a3 + 12) = v11 - 18;
        }
        else
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v17 = 26;
            goto LABEL_36;
          }
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v11 < 0x10u )
          return 3221225485LL;
        v15 = v11 - 16;
        if ( v11 == 16 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v17 = 29;
LABEL_36:
            WPP_SF_(*((_QWORD *)v16 + 3), v17, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
          }
        }
        else
        {
          a3[4] = v10;
          if ( v15 < 8 || v15 < RtlLengthSid(v10 + 8) )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 30;
            goto LABEL_28;
          }
          *((_DWORD *)a3 + 10) = RtlLengthSid((PSID)(a3[4] + 16LL));
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        v12 = *((_DWORD *)v10 + 4);
        a3[6] = v10;
        if ( v12 )
        {
          if ( v12 > 7 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v14 = 31;
            goto LABEL_28;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v11 < 0x18u )
          return 3221225485LL;
        a3[7] = v10;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v11 < 0x20u )
          return 3221225485LL;
        a3[8] = v10;
        break;
      default:
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(v19) = *v10;
          v23 = 32;
          goto LABEL_93;
        }
        return 3221225485LL;
    }
    v7 = *((_QWORD *)v10 + 1);
  }
  while ( v7 && !v6 );
  v18 = a3[1];
  if ( v18 )
  {
    if ( *a3 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v14 = 33;
      goto LABEL_28;
    }
LABEL_140:
    if ( !v18 && !a3[2] && !a3[4] )
      v9 = 0;
  }
  else if ( !*a3 )
  {
    goto LABEL_140;
  }
  if ( a3[6] )
  {
    if ( v9 || a3[7] || a3[8] )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v14 = 34;
      goto LABEL_28;
    }
  }
  else if ( a3[7] )
  {
    if ( v9 || a3[8] )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v14 = 35;
      goto LABEL_28;
    }
  }
  else if ( a3[8] && v9 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v14 = 36;
    goto LABEL_28;
  }
  return 0LL;
}
