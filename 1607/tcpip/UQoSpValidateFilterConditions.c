/*
 * XREFs of UQoSpValidateFilterConditions @ 0x1C00BEB84
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C00BE6C0 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

__int64 __fastcall UQoSpValidateFilterConditions(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // r12
  char v6; // r15
  unsigned __int64 v7; // r8
  TraceLoggingHProvider v8; // rcx
  char v9; // bp
  unsigned __int16 *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r8d
  ULONG v13; // esi
  ULONG v14; // eax
  __int64 v15; // rax
  unsigned int v17; // eax
  unsigned __int16 v18; // r9
  int v19; // edx
  unsigned __int16 v20; // dx
  unsigned __int16 v21; // r8
  unsigned __int16 v22; // dx
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r9
  _WORD *v28; // rdx
  unsigned __int64 v29; // r10
  __int64 v30; // r9
  __int64 v31; // rdx

  v4 = a2;
  v6 = 0;
  memset(a3, 0, 0x48uLL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
    return 0LL;
  v8 = WPP_GLOBAL_Control;
  v9 = 1;
  do
  {
    v10 = (unsigned __int16 *)(v7 + a1);
    if ( v7 < 0x50 )
      return 3221225485LL;
    if ( v7 >= v4 )
      return 3221225485LL;
    v11 = v4 - v7;
    if ( (unsigned int)(v4 - v7) < 0x10 )
      return 3221225485LL;
    v12 = v10[1];
    if ( v11 < v12 )
      return 3221225485LL;
    switch ( *v10 )
    {
      case 0u:
        v6 = 1;
        break;
      case 0x3E8u:
        if ( (unsigned __int16)v12 < 0x48u )
          return 3221225485LL;
        v17 = *((_DWORD *)v10 + 4);
        *a3 = v10;
        if ( v17 >= 4 )
        {
          if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)v8 + 41) < 2u
            || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v23 = 16LL;
          v27 = v17;
LABEL_99:
          WPP_SF_d(*((_QWORD *)v8 + 3), v23, &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v27);
          return 3221225485LL;
        }
        v18 = v10[10];
        if ( v18 > 0x17u || (v19 = 8388613, !_bittest(&v19, v18)) )
        {
          if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)v8 + 41) < 2u
            || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v27 = v10[10];
          v23 = 17LL;
          goto LABEL_99;
        }
        v20 = __ROR2__(v10[22], 8);
        v21 = __ROR2__(v10[23], 8);
        if ( v20 > v21 )
        {
          if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)v8 + 41) < 2u
            || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v30 = v20;
          v31 = 18LL;
LABEL_131:
          WPP_SF_Dd(*((_QWORD *)v8 + 3), v31, &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v30, v21);
          return 3221225485LL;
        }
        if ( (!v20 || !v21) && v20 != v21 )
        {
          if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)v8 + 41) < 2u
            || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v25 = 19LL;
          goto LABEL_101;
        }
        v22 = __ROR2__(v10[34], 8);
        v21 = __ROR2__(v10[35], 8);
        if ( v22 > v21 )
        {
          if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)v8 + 41) < 2u
            || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v30 = v22;
          v31 = 20LL;
          goto LABEL_131;
        }
        if ( (!v22 || !v21) && v22 != v21 )
        {
          if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)v8 + 41) < 2u
            || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v25 = 21LL;
          goto LABEL_101;
        }
        v23 = 23LL;
        if ( v18 == 23 )
        {
          if ( (unsigned int)(*((_DWORD *)v10 + 10) - 129) <= 0xFFFFFF7D )
          {
            if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)v8 + 41) < 2u
              || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v27 = *((unsigned int *)v10 + 10);
            v23 = 22LL;
            goto LABEL_99;
          }
          if ( (unsigned int)(*((_DWORD *)v10 + 16) - 129) <= 0xFFFFFF7D )
          {
            if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)v8 + 41) >= 2u
              && (*((_DWORD *)v8 + 11) & 0x40000) != 0 )
            {
              v27 = *((unsigned int *)v10 + 16);
              goto LABEL_99;
            }
            return 3221225485LL;
          }
        }
        break;
      case 0x3E9u:
        v23 = 24LL;
        if ( (unsigned __int16)v12 < 0x18u )
          return 3221225485LL;
        a3[1] = v10;
        if ( v10[10] )
        {
          if ( *((_DWORD *)v10 + 4) > 3u )
          {
            if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)v8 + 41) >= 2u
              && (*((_DWORD *)v8 + 11) & 0x40000) != 0 )
            {
              v27 = *((unsigned int *)v10 + 4);
              goto LABEL_99;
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
        if ( (unsigned __int16)v12 < 0x10u )
          return 3221225485LL;
        v27 = v12 - 16;
        if ( (((_BYTE)v12 - 16) & 1) != 0 || (unsigned int)v27 > 0xFFFF )
        {
          if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)v8 + 41) >= 2u
            && (*((_DWORD *)v8 + 11) & 0x40000) != 0 )
          {
            v23 = 25LL;
            goto LABEL_99;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v27 > 2 )
        {
          a3[2] = v10;
          if ( v10[((unsigned __int64)(unsigned int)v27 >> 1) + 7] )
          {
            if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)v8 + 41) < 2u
              || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v25 = 27LL;
            goto LABEL_101;
          }
          v28 = v10 + 8;
          v29 = (unsigned __int64)v10 + v27 + 16;
          if ( (unsigned __int64)(v10 + 8) < v29 )
          {
            while ( (unsigned __int16)(*v28 - 65) > 0x19u )
            {
              if ( (unsigned __int64)++v28 >= v29 )
                goto LABEL_64;
            }
            if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)v8 + 41) < 2u
              || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v25 = 28LL;
            goto LABEL_101;
          }
LABEL_64:
          *((_WORD *)a3 + 12) = v12 - 18;
        }
        else if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
               && *((_BYTE *)v8 + 41) >= 3u
               && (*((_DWORD *)v8 + 11) & 0x40000) != 0 )
        {
          v26 = 26LL;
          goto LABEL_63;
        }
        break;
      case 0x3EBu:
        if ( (unsigned __int16)v12 < 0x10u )
          return 3221225485LL;
        v13 = v12 - 16;
        if ( v12 == 16 )
        {
          if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)v8 + 41) >= 3u
            && (*((_DWORD *)v8 + 11) & 0x40000) != 0 )
          {
            v26 = 29LL;
LABEL_63:
            WPP_SF_(*((_QWORD *)v8 + 3), v26, &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
            v8 = WPP_GLOBAL_Control;
          }
        }
        else
        {
          a3[4] = v10;
          if ( v13 < 8 )
            goto LABEL_103;
          if ( v13 < RtlLengthSid(v10 + 8) )
          {
            v8 = WPP_GLOBAL_Control;
LABEL_103:
            if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)v8 + 41) < 2u
              || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v25 = 30LL;
LABEL_101:
            WPP_SF_(*((_QWORD *)v8 + 3), v25, &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
            return 3221225485LL;
          }
          v14 = RtlLengthSid((PSID)(a3[4] + 16LL));
          v8 = WPP_GLOBAL_Control;
          *((_DWORD *)a3 + 10) = v14;
        }
        break;
      case 0x3ECu:
        if ( (unsigned __int16)v12 < 0x18u )
          return 3221225485LL;
        v24 = *((_DWORD *)v10 + 4);
        a3[6] = v10;
        if ( v24 )
        {
          if ( v24 > 7 )
          {
            if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)v8 + 41) < 2u
              || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v25 = 31LL;
            goto LABEL_101;
          }
        }
        else
        {
          a3[6] = 0LL;
        }
        break;
      case 0x3EDu:
        if ( (unsigned __int16)v12 < 0x18u )
          return 3221225485LL;
        a3[7] = v10;
        break;
      case 0x3EFu:
        if ( (unsigned __int16)v12 < 0x20u )
          return 3221225485LL;
        a3[8] = v10;
        break;
      default:
        if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v8 + 41) >= 2u
          && (*((_DWORD *)v8 + 11) & 0x40000) != 0 )
        {
          v27 = *v10;
          v23 = 32LL;
          goto LABEL_99;
        }
        return 3221225485LL;
    }
    v7 = *((_QWORD *)v10 + 1);
  }
  while ( v7 && !v6 );
  v15 = a3[1];
  if ( v15 )
  {
    if ( *a3 )
    {
      if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)v8 + 41) < 2u
        || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v25 = 33LL;
      goto LABEL_101;
    }
LABEL_20:
    if ( !v15 && !a3[2] && !a3[4] )
      v9 = 0;
  }
  else if ( !*a3 )
  {
    goto LABEL_20;
  }
  if ( a3[6] )
  {
    if ( v9 || a3[7] || a3[8] )
    {
      if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)v8 + 41) < 2u
        || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v25 = 34LL;
      goto LABEL_101;
    }
  }
  else if ( a3[7] )
  {
    if ( v9 || a3[8] )
    {
      if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)v8 + 41) < 2u
        || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v25 = 35LL;
      goto LABEL_101;
    }
  }
  else if ( a3[8] && v9 )
  {
    if ( v8 == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)v8 + 41) < 2u
      || (*((_DWORD *)v8 + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v25 = 36LL;
    goto LABEL_101;
  }
  return 0LL;
}
