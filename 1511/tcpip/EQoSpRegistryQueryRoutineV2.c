/*
 * XREFs of EQoSpRegistryQueryRoutineV2 @ 0x1C01E5B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     EQoSV4PrefixLengthToMask @ 0x1C014C9F8 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x1C014CA6C (EQoSV6DoMask.c)
 *     WPP_SF_DDSl @ 0x1C014CD0C (WPP_SF_DDSl.c)
 *     WPP_SF_DSSl @ 0x1C014CDE4 (WPP_SF_DSSl.c)
 *     WPP_SF_SDSl @ 0x1C014CF08 (WPP_SF_SDSl.c)
 *     WPP_SF_SSl @ 0x1C014D02C (WPP_SF_SSl.c)
 *     EQoSpPolicyParseAppName @ 0x1C01E3B3C (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseIP @ 0x1C01E40D8 (EQoSpPolicyParseIP.c)
 *     EQoSpValidateQueryData @ 0x1C01E61D4 (EQoSpValidateQueryData.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutineV2(int a1, int a2, unsigned int *a3, ULONG a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 v12; // r8
  int v13; // eax
  int v14; // ebp
  SIZE_T v15; // rbx
  PVOID PoolWithTag; // rax
  TraceLoggingHProvider v17; // r8
  unsigned __int16 v18; // dx
  int v19; // eax
  int v20; // edx
  char v21; // zf
  __int64 v22; // rbx
  __int16 v23; // dx
  int v24; // eax
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int128 v27; // [rsp+40h] [rbp-58h] BYREF

  LODWORD(v27) = 0;
  v8 = 0;
  v9 = *(unsigned int *)(a6 + 12);
  if ( a2 == (_DWORD)v9 )
  {
    if ( a2 == 4 )
    {
      if ( a4 != 4 )
        goto LABEL_111;
      v8 = *a3;
      LODWORD(v27) = *a3;
    }
    else if ( a2 == 11 )
    {
      if ( a4 == 8 )
      {
        v11 = *(_QWORD *)a3;
        *(_QWORD *)&v27 = *(_QWORD *)a3;
        v8 = v27;
        goto LABEL_14;
      }
LABEL_111:
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_116;
      }
      v18 = 79;
      goto LABEL_115;
    }
    v11 = v27;
LABEL_14:
    result = EQoSpValidateQueryData(a1, a2, (_DWORD)a3, a2, a6, a5);
    if ( (int)result < 0 )
      return result;
    v13 = *(_DWORD *)(a6 + 8);
    v14 = 0;
    switch ( v13 )
    {
      case 0x2000:
        if ( (v8 & 7) == 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(v26) = *(_DWORD *)(a5 + 16);
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x50u,
              v12,
              *(const wchar_t **)a6,
              *(const wchar_t **)(a5 + 24),
              v26);
          }
          v8 = -1;
        }
        *(_DWORD *)(a5 + 188) = v8;
        goto LABEL_110;
      case 0x400000:
        *(_DWORD *)(a5 + 184) = v8;
        goto LABEL_110;
      case 0x200:
        *(_BYTE *)(a5 + 36) = v27;
        goto LABEL_110;
      case 0x4000000:
        if ( a4 >= 8 && a4 >= RtlLengthSid(a3) )
        {
          v15 = RtlLengthSid(a3);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x78535145u);
          *(_QWORD *)(a5 + 176) = PoolWithTag;
          if ( !PoolWithTag )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              LODWORD(v25) = v15;
              WPP_SF_SDSl(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x52u,
                (__int64)WPP_GLOBAL_Control,
                *(const wchar_t **)a6,
                v25,
                *(_QWORD *)(a5 + 24),
                *(_DWORD *)(a5 + 16));
            }
            v14 = -1073741801;
            goto LABEL_117;
          }
          RtlCopySid(v15, PoolWithTag, a3);
          goto LABEL_110;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v18 = 81;
LABEL_115:
          LODWORD(v25) = a4;
          WPP_SF_SDSl(
            *((_QWORD *)v17 + 3),
            v18,
            (__int64)v17,
            *(const wchar_t **)a6,
            v25,
            *(_QWORD *)(a5 + 24),
            *(_DWORD *)(a5 + 16));
        }
LABEL_116:
        v14 = -1073741811;
        goto LABEL_117;
      case 4:
        v19 = EQoSpPolicyParseAppName(0, a5, (WCHAR *)a3, a4);
        break;
      case 0x2000000:
        *(_BYTE *)(a5 + 196) = v27;
        goto LABEL_110;
      case 0x400:
        *(_QWORD *)(a5 + 40) = v11;
        goto LABEL_110;
      case 0x10000:
        *(_QWORD *)(a5 + 48) = v11;
        goto LABEL_110;
      case 0x20000:
        *(_QWORD *)(a5 + 56) = v11;
        goto LABEL_110;
      case 0x800000:
        *(_DWORD *)(a5 + 200) = (unsigned __int8)v27;
        goto LABEL_110;
      default:
        if ( *(_DWORD *)(a5 + 192) || *(_WORD *)(a5 + 170) )
        {
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_110;
          }
          LODWORD(v26) = *(_DWORD *)(a5 + 16);
          WPP_SF_SSl(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x53u,
            v12,
            *(const wchar_t **)a6,
            *(const wchar_t **)(a5 + 24),
            v26);
          goto LABEL_109;
        }
        switch ( v13 )
        {
          case 0x1000000:
            *(_DWORD *)(a5 + 192) = v8;
            goto LABEL_110;
          case 0x8000:
            *(_WORD *)(a5 + 170) = v27;
            goto LABEL_110;
          case 2:
            if ( v8 == 1 )
            {
              *(_DWORD *)(a5 + 128) = 6;
            }
            else
            {
              v20 = 256;
              if ( v8 == 2 )
                v20 = 17;
              *(_DWORD *)(a5 + 128) = v20;
            }
            goto LABEL_110;
        }
        if ( *(_WORD *)(a5 + 168) )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(v26) = *(_DWORD *)(a5 + 16);
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x54u,
              v12,
              *(const wchar_t **)a6,
              *(const wchar_t **)(a5 + 24),
              v26);
          }
          goto LABEL_110;
        }
        switch ( v13 )
        {
          case 0x4000:
            *(_WORD *)(a5 + 168) = v27;
            goto LABEL_110;
          case 0x40000:
            *(_WORD *)(a5 + 132) = v27;
            goto LABEL_110;
          case 0x80000:
            *(_WORD *)(a5 + 134) = v27;
            goto LABEL_110;
          case 0x100000:
            *(_WORD *)(a5 + 136) = v27;
            goto LABEL_110;
          case 0x200000:
            *(_WORD *)(a5 + 138) = v27;
            goto LABEL_110;
        }
        v21 = v13 == 16;
        if ( v13 != 16 )
        {
          if ( v13 != 128 )
          {
            if ( v13 == 32 )
            {
              v22 = a5 + 140;
            }
            else
            {
              if ( v13 != 256 )
                goto LABEL_110;
              v22 = a5 + 64;
            }
            v23 = *(_WORD *)v22;
            if ( !*(_WORD *)v22 || (*(_DWORD *)(v22 + 4) & 1) != 0 )
              goto LABEL_110;
            if ( v8 && (v23 != 2 || v8 <= 0x20) && (v23 != 23 || v8 <= 0x80) )
            {
              if ( v23 == 2 )
              {
                v24 = EQoSV4PrefixLengthToMask(v8);
                *(_DWORD *)(v22 + 12) = v24;
                if ( v8 != 32 )
                  *(_DWORD *)(v22 + 8) &= v24;
              }
              else
              {
                *(_DWORD *)(v22 + 24) = v8;
                if ( v8 != 128 )
                {
                  EQoSV6DoMask(v22 + 8, v8, &v27);
                  *(_OWORD *)(v22 + 8) = v27;
                }
              }
              goto LABEL_110;
            }
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              WPP_SF_DSSl(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x55u,
                (__int64)WPP_GLOBAL_Control,
                v8,
                *(const wchar_t **)a6,
                *(const wchar_t **)(a5 + 24),
                *(_DWORD *)(a5 + 16));
            }
            goto LABEL_116;
          }
          v21 = 0;
        }
        v19 = EQoSpPolicyParseIP(0, a5, (const WCHAR *)a3, a4, v21);
        break;
    }
    v14 = v19;
LABEL_109:
    if ( v14 < 0 )
    {
LABEL_117:
      *(_DWORD *)(a5 + 4) = v14;
      result = (unsigned int)v14;
      *(_QWORD *)(a5 + 8) = a6;
      return result;
    }
LABEL_110:
    *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
    goto LABEL_117;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_DDSl(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (__int64)WPP_GLOBAL_Control,
      v9,
      v9,
      a2,
      *(_QWORD *)(a5 + 24),
      *(_DWORD *)(a5 + 16));
  }
  return 3221225485LL;
}
