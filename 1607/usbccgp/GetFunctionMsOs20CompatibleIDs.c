/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x1C0028F90
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x1C0028F14 (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     EvaluateCurrentState @ 0x1C000F48C (EvaluateCurrentState.c)
 *     GetNextMsOs20Descriptor @ 0x1C00100B4 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002905C (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  bool v10; // zf
  char *v11; // rbx
  int v12; // edx
  int v13; // r9d
  char *i; // [rsp+68h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v8 = *FunctionMsOs20FunctionSubset;
  v9 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v10 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v8) == 0LL;
  v11 = (char *)FunctionMsOs20FunctionSubset + v8;
  for ( i = v11; ; v10 = i == 0LL )
  {
    if ( v10 )
      return 0;
    if ( *((_WORD *)v11 + 1) == 3 )
      break;
    if ( !GetNextMsOs20Descriptor(v9, &i) )
    {
      v13 = 72;
LABEL_12:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v12, 8, v13, (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids);
      return 0;
    }
    v11 = i;
  }
  if ( EvaluateCurrentState() && (unsigned __int64)(v11 + 20) > v9 )
  {
    v13 = 71;
    goto LABEL_12;
  }
  *a2 = v11 + 4;
  *a3 = v11 + 12;
  return 1;
}
