/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x1C014E414
 * Callers:
 *     IPsecCompareTokens @ 0x1C01FA208 (IPsecCompareTokens.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C020893C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x1C0208A08 (IPsecComparePeerImpTokens.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1C001CB8C (WfpAleAcquireTokenInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpAleIsSystemSid @ 0x1C0147368 (WfpAleIsSystemSid.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(__int64 a1, __int64 a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // r15d
  __int64 v11; // rax
  BOOLEAN v12; // al
  void *v13; // rcx
  void *v14; // rdx
  char v15; // r9
  signed __int32 v16; // edx
  signed __int32 v17; // ecx
  char v18; // r9
  signed __int32 v19; // edx
  signed __int32 v20; // ecx
  __int64 v22; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v23[4]; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v24; // [rsp+68h] [rbp+20h]
  volatile signed __int32 *v25; // [rsp+68h] [rbp+20h]

  v23[0] = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v23);
  v9 = v23[0];
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v22);
    v5 = v22;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v9 + 104) + 8LL), **(PSID **)(*(_QWORD *)(v22 + 104) + 8LL));
      *a4 = v12;
      if ( a3
        && !v12
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v9 + 104) + 8LL))
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v5 + 104) + 8LL)) )
      {
        *a4 = 1;
      }
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_2534293817_63741243_FeatureDescriptorDetails) )
      {
        if ( a3 )
        {
          if ( *a4 )
          {
            v13 = *(void **)(v9 + 160);
            v14 = *(void **)(v5 + 160);
            if ( (v13 == 0LL) != (v14 == 0LL) || v13 && !RtlEqualSid(v13, v14) )
              *a4 = 0;
          }
        }
      }
    }
  }
  if ( v9 )
  {
    v24 = (volatile signed __int32 *)(v9 + 16);
    v15 = *(_BYTE *)(v9 + 20);
    do
    {
      v17 = *v24 & 3 | (4 * ((unsigned __int32)*v24 >> 2) - 4);
      if ( v15 && ((4 * ((unsigned __int32)*v24 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v17 |= 2u;
      v16 = *v24;
    }
    while ( v16 != _InterlockedCompareExchange(v24, v17, v16) );
    if ( (v17 & 0xFFFFFFFC) == 0 && ((v17 & 1) == 0 || (v17 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v9 + 32))(*(_QWORD *)(v9 + 24));
    v5 = v22;
  }
  if ( v5 )
  {
    v25 = (volatile signed __int32 *)(v5 + 16);
    v18 = *(_BYTE *)(v5 + 20);
    do
    {
      v20 = *v25 & 3 | (4 * ((unsigned __int32)*v25 >> 2) - 4);
      if ( v18 && ((4 * ((unsigned __int32)*v25 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v20 |= 2u;
      v19 = *v25;
    }
    while ( v19 != _InterlockedCompareExchange(v25, v20, v19) );
    if ( (v20 & 0xFFFFFFFC) == 0 && ((v20 & 1) == 0 || (v20 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v5 + 32))(*(_QWORD *)(v5 + 24));
  }
  return v10;
}
