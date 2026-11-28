/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x1C0023F6C
 * Callers:
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x1C0023EE4 (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x1C000EAC4 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002401C (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  bool v10; // zf
  unsigned __int16 *v11; // rcx
  int v12; // edx
  unsigned __int16 *v13; // [rsp+58h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( FunctionMsOs20FunctionSubset )
  {
    v8 = *FunctionMsOs20FunctionSubset;
    v9 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
    v10 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v8) == 0LL;
    v11 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v8);
    v13 = v11;
    while ( !v10 )
    {
      if ( v11[1] == 3 )
      {
        *a2 = v11 + 2;
        *a3 = v11 + 6;
        return 1;
      }
      if ( !GetNextMsOs20Descriptor(v9, &v13) )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v12, 8, 66, (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids);
        return 0;
      }
      v11 = v13;
      v10 = v13 == 0LL;
    }
  }
  return 0;
}
