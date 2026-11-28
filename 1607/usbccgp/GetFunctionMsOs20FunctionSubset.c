/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x1C002905C
 * Callers:
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0028F90 (GetFunctionMsOs20CompatibleIDs.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029308 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00055F0 (WPP_RECORDER_SF_dd.c)
 *     EvaluateCurrentState @ 0x1C000F48C (EvaluateCurrentState.c)
 *     GetNextMsOs20Descriptor @ 0x1C00100B4 (GetNextMsOs20Descriptor.c)
 */

char *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int16 v6; // ax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  char v12; // r15
  char v13; // al
  char *v14; // rbx
  int v15; // edx
  int v16; // r9d
  unsigned __int64 v17; // r15
  int v18; // edx
  bool v19; // zf
  __int64 v20; // rax
  char *v21; // rbx
  __int64 v22; // rax
  char *v23; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 368) )
  {
    if ( !EvaluateCurrentState() )
      return *(char **)(a1 + 368);
    v2 = *(_QWORD *)(a1 + 232);
    v3 = *(_QWORD *)(a1 + 368);
    v4 = *(_QWORD *)(v2 + 1128);
    v5 = v4 + *(unsigned int *)(v2 + 1136);
    if ( v3 >= v4 && v3 + 8 <= v5 )
    {
      v6 = *(_WORD *)(v3 + 6);
      if ( v6 >= 8u && v3 + v6 <= v5 )
        return *(char **)(a1 + 368);
    }
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v4, 8, 73, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids);
    *(_QWORD *)(a1 + 368) = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL);
    if ( EvaluateCurrentState() )
    {
      v9 = *(unsigned int *)(*(_QWORD *)(a1 + 232) + 1136LL);
      if ( *(unsigned __int16 *)(v8 + 8) != (_DWORD)v9 )
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 392),
          3u,
          8u,
          0x4Au,
          (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
          *(unsigned __int16 *)(v8 + 8),
          *(_DWORD *)(*(_QWORD *)(a1 + 232) + 1136LL));
    }
    else
    {
      v9 = *(unsigned __int16 *)(v8 + 8);
    }
    v10 = *(_QWORD *)(a1 + 232);
    v11 = v8 + v9;
    v12 = 0;
    v13 = *(_BYTE *)(v10 + 64);
    v14 = *(char **)(v10 + 1128);
    v23 = v14;
    if ( v13 )
      v12 = v13;
    while ( 1 )
    {
      if ( *((_WORD *)v14 + 1) == 1 )
      {
        if ( EvaluateCurrentState() && (unsigned __int64)(v14 + 8) > v11 )
        {
          v16 = 75;
          goto LABEL_46;
        }
        if ( v14[4] == v12 )
          break;
      }
      if ( !GetNextMsOs20Descriptor(v11, &v23) )
      {
        v16 = 78;
        goto LABEL_46;
      }
      v14 = v23;
      if ( !v23 )
        goto LABEL_31;
    }
    v17 = (unsigned __int64)&v14[*((unsigned __int16 *)v14 + 3)];
    if ( EvaluateCurrentState() && v17 > v11 )
    {
      LOBYTE(v18) = 3;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v18, 8, 76, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids);
      v17 = v11;
    }
    v11 = v17;
    v19 = !EvaluateCurrentState();
    v20 = *(unsigned __int16 *)v14;
    if ( v19 )
    {
      v21 = &v14[v20];
    }
    else
    {
      v21 = &v14[v20];
      if ( (unsigned __int64)(v21 + 4) > v17 )
      {
        v16 = 77;
        goto LABEL_46;
      }
    }
    v23 = v21;
    if ( v21 )
      goto LABEL_32;
LABEL_31:
    v21 = *(char **)(*(_QWORD *)(a1 + 232) + 1128LL);
    v23 = v21;
    while ( 1 )
    {
LABEL_32:
      if ( *((_WORD *)v21 + 1) == 2 )
      {
        if ( EvaluateCurrentState() )
        {
          if ( (unsigned __int64)(v21 + 8) > v11 )
          {
            v16 = 79;
            goto LABEL_46;
          }
          v22 = *((unsigned __int16 *)v21 + 3);
          if ( (unsigned int)v22 < 8 || (unsigned __int64)&v21[v22] > v11 )
          {
            v16 = 80;
            goto LABEL_46;
          }
        }
        if ( (unsigned __int8)v21[4] == *(_DWORD *)(a1 + 8) )
        {
          *(_QWORD *)(a1 + 368) = v21;
          return v21;
        }
      }
      if ( !GetNextMsOs20Descriptor(v11, &v23) )
        break;
      v21 = v23;
      if ( !v23 )
        return 0LL;
    }
    v16 = 81;
LABEL_46:
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v15, 8, v16, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids);
  }
  return 0LL;
}
