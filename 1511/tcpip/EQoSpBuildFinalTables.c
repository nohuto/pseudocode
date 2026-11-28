/*
 * XREFs of EQoSpBuildFinalTables @ 0x1C01E2EA8
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C01E2938 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C00B5D34 (EQoSLookupPolicyTableEx.c)
 *     EQoSCreatePolicyTable @ 0x1C00B6C88 (EQoSCreatePolicyTable.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF__sid_d @ 0x1C014A608 (WPP_SF__sid_d.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C01E2D4C (EQoSpBuildFinalPacketTable.c)
 *     EQoSpBuildFinalUrlTable @ 0x1C01E3254 (EQoSpBuildFinalUrlTable.c)
 *     EQoSpCleanupScratchTable @ 0x1C01E32EC (EQoSpCleanupScratchTable.c)
 */

__int64 __fastcall EQoSpBuildFinalTables(void *Src, _QWORD **a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v5; // r14
  _DWORD *v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  void *v10; // rsi
  ULONG v11; // r12d
  __int64 v12; // r13
  __int64 v13; // r14
  int v14; // r14d
  __int64 v15; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // r12
  void *v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD **v21; // rax
  int v22; // ebx
  TraceLoggingHProvider v24; // rcx
  unsigned __int16 v25; // dx
  _QWORD *v26; // rax
  ULONG v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v31[5]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD *v32; // [rsp+A8h] [rbp+48h] BYREF
  _QWORD *v33; // [rsp+B0h] [rbp+50h]
  _DWORD *v34; // [rsp+B8h] [rbp+58h]

  v34 = a4;
  v33 = a3;
  memset(v31, 0, sizeof(v31));
  v5 = a3;
  v7 = a4;
  *(_QWORD *)a4 = 0LL;
  v31[4] = &v31[3];
  v31[3] = &v31[3];
LABEL_2:
  v8 = *a2;
  if ( *a2 == a2 )
  {
    v26 = EQoSLookupPolicyTableEx(v5, Src, &v30);
    v32 = v26;
    if ( !v26 )
    {
      if ( Src )
        v27 = RtlLengthSid(Src);
      else
        v27 = 0;
      v22 = EQoSCreatePolicyTable(Src, v27, &v32);
      if ( v22 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF__sid_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
            Src,
            v22);
        }
        return (unsigned int)v22;
      }
      v28 = v30;
      v26 = v32;
      v29 = *(_QWORD **)(v30 + 8);
      *v32 = v30;
      v26[1] = v29;
      if ( *v29 != v28 )
        __fastfail(3u);
      *v29 = v26;
      *(_QWORD *)(v28 + 8) = v26;
    }
    v22 = EQoSpBuildFinalUrlTable(a2, v26, v7);
    if ( v22 < 0 )
    {
      return 0;
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v25 = 13;
LABEL_44:
        WPP_SF_d(*((_QWORD *)v24 + 3), v25, (__int64)&WPP_a035695c161155c93eefeacc675dceeb_Traceguids, v22);
      }
    }
    return (unsigned int)v22;
  }
  else
  {
    v9 = *v8;
    if ( (_QWORD **)v8[1] != a2 || *(_QWORD **)(v9 + 8) != v8 )
      __fastfail(3u);
    *a2 = (_QWORD *)v9;
    v10 = Src;
    *(_QWORD *)(v9 + 8) = a2;
    if ( v8[2] )
      v10 = (void *)v8[2];
    if ( v10 )
      v11 = RtlLengthSid(v10);
    else
      v11 = 0;
    v12 = v8[3];
    v32 = EQoSLookupPolicyTableEx(v5, v10, &v30);
    v13 = (__int64)v32;
    if ( v32 )
    {
LABEL_14:
      v31[1] = v31;
      v31[0] = v31;
      *v8 = v31;
      v8[1] = v31;
      if ( (_QWORD *)v31[0] != v31 )
        __fastfail(3u);
      v17 = *a2;
      v31[0] = v8;
LABEL_28:
      v31[1] = v8;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v17 == a2 )
          {
            v7 = v34;
            v22 = EQoSpBuildFinalPacketTable(v31, v13, v34);
            EQoSpCleanupScratchTable(v31);
            if ( v22 >= 0 )
            {
              v5 = v33;
              goto LABEL_2;
            }
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v25 = 11;
              goto LABEL_44;
            }
            return (unsigned int)v22;
          }
          v8 = v17;
          v18 = Src;
          v17 = (_QWORD *)*v17;
          if ( v8[2] )
            v18 = (void *)v8[2];
          if ( !v10 )
            break;
          if ( v18 && RtlEqualSid(v10, v18) )
            goto LABEL_23;
        }
        if ( !v18 )
        {
LABEL_23:
          if ( v12 == v8[3] )
          {
            v19 = *v8;
            v20 = (_QWORD *)v8[1];
            if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*v20 != v8 )
              __fastfail(3u);
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            v21 = (_QWORD **)v31[1];
            *v8 = v31;
            v8[1] = v21;
            if ( *v21 != v31 )
              __fastfail(3u);
            *v21 = v8;
            goto LABEL_28;
          }
        }
      }
    }
    v14 = EQoSCreatePolicyTable(v10, v11, &v32);
    if ( v14 >= 0 )
    {
      v15 = v30;
      v13 = (__int64)v32;
      v16 = *(__int64 **)(v30 + 8);
      *v32 = v30;
      *(_QWORD *)(v13 + 8) = v16;
      if ( *v16 != v15 )
        __fastfail(3u);
      *v16 = v13;
      *(_QWORD *)(v15 + 8) = v13;
      goto LABEL_14;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF__sid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
        v10,
        v14);
    }
    return (unsigned int)v14;
  }
}
