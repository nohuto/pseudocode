/*
 * XREFs of ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180504008
 * Callers:
 *     IsEqualCondition @ 0x180504308 (IsEqualCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetNextConditions@@YAJPEAUIEnumUnknown@@0PEAPEAUICondition@@1@Z @ 0x180503F6C (-_GetNextConditions@@YAJPEAUIEnumUnknown@@0PEAPEAUICondition@@1@Z.c)
 *     IsEqualCondition @ 0x180504308 (IsEqualCondition.c)
 */

__int64 __fastcall _IsEqualAndOrCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // esi
  int NextConditions; // eax
  BOOL v7; // r14d
  struct IEnumUnknown *v9; // [rsp+20h] [rbp-10h] BYREF
  struct IEnumUnknown *v10; // [rsp+28h] [rbp-8h] BYREF
  struct ICondition *v11; // [rsp+60h] [rbp+30h] BYREF
  struct ICondition *v12; // [rsp+78h] [rbp+48h] BYREF

  v5 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v10) < 0 )
    return v5;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
         a2,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v9) < 0 )
    goto LABEL_11;
  while ( 1 )
  {
    NextConditions = _GetNextConditions(v10, v9, &v11, &v12);
    if ( NextConditions )
      break;
    v5 = IsEqualCondition(v11, v12, a3);
    v7 = v5 == 0;
    ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
    ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
LABEL_7:
    if ( v7 )
      goto LABEL_10;
  }
  v7 = 1;
  if ( NextConditions != 1 )
  {
    v5 = 0;
    goto LABEL_7;
  }
  v5 = 1;
LABEL_10:
  ((void (__fastcall *)(struct IEnumUnknown *))v9->lpVtbl->Release)(v9);
LABEL_11:
  ((void (__fastcall *)(struct IEnumUnknown *))v10->lpVtbl->Release)(v10);
  return v5;
}
