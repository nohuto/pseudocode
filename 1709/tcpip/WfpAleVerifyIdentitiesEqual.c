/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x1C0157F0C
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C022B05C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x1C022B138 (IPsecComparePeerImpTokens.c)
 *     IPsecCompareTokens @ 0x1C022B2CC (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleIsSystemSid @ 0x1C014FEA4 (WfpAleIsSystemSid.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01593F0 (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(__int64 a1, __int64 a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rax
  BOOLEAN v12; // al
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v14[0] = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v14);
  v9 = v14[0];
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v15);
    v5 = v15;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v9 + 104) + 8LL), **(PSID **)(*(_QWORD *)(v15 + 104) + 8LL));
      *a4 = v12;
      if ( a3 )
      {
        if ( !v12
          && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v9 + 104) + 8LL))
          && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v5 + 104) + 8LL)) )
        {
          *a4 = 1;
        }
      }
    }
  }
  if ( v9 )
    WfpAleDecrementWaitRef(v9 + 16);
  if ( v5 )
    WfpAleDecrementWaitRef(v5 + 16);
  return v10;
}
