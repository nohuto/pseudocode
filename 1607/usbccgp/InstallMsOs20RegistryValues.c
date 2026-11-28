/*
 * XREFs of InstallMsOs20RegistryValues @ 0x1C0029308
 * Callers:
 *     InstallExtPropDesc @ 0x1C0025130 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     EvaluateCurrentState @ 0x1C000F48C (EvaluateCurrentState.c)
 *     GetNextMsOs20Descriptor @ 0x1C00100B4 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002905C (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x1C0029C00 (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  char *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v4; // rdi
  char *v5; // rbx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r9d
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ebx
  char *v12; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = GetFunctionMsOs20FunctionSubset(a1);
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v4 = (unsigned __int64)&FunctionMsOs20FunctionSubset[*((unsigned __int16 *)FunctionMsOs20FunctionSubset + 3)];
  v5 = &FunctionMsOs20FunctionSubset[*(unsigned __int16 *)FunctionMsOs20FunctionSubset];
  v12 = v5;
  while ( 1 )
  {
    if ( *((_WORD *)v5 + 1) == 4 )
    {
      if ( EvaluateCurrentState() )
      {
        v7 = *((unsigned __int16 *)v5 + 3);
        if ( (unsigned __int64)&v5[v7 + 10] > v4 )
        {
          v8 = 68;
          goto LABEL_14;
        }
        if ( (unsigned __int64)&v5[v7 + 10 + *(unsigned __int16 *)&v5[v7 + 8]] > v4 )
        {
          v8 = 69;
LABEL_14:
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v6, 8, v8, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids);
          return 0LL;
        }
      }
      v9 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), *((unsigned __int16 *)v5 + 2));
      v11 = v9;
      if ( v9 < 0 )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          v10,
          8,
          70,
          (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
          v9);
        return v11;
      }
    }
    if ( !GetNextMsOs20Descriptor(v4, &v12) )
      return 3221225473LL;
    v5 = v12;
    if ( !v12 )
      return 0LL;
  }
}
