/*
 * XREFs of ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18046B504
 * Callers:
 *     ?GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z @ 0x1804683FC (-GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18046B504 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?GetKeysInCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F3420 (-GetKeysInCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180266C1C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180266DA0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18046B504 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetKeysInConditionWorker(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  int KeysInConditionWorker; // ebx
  struct ICondition *v6; // [rsp+20h] [rbp-48h] BYREF
  struct IEnumUnknown *v7; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+30h] [rbp-38h] BYREF
  struct _tagpropertykey v9; // [rsp+38h] [rbp-30h] BYREF

  KeysInConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v8);
  if ( KeysInConditionWorker < 0 )
    return (unsigned int)KeysInConditionWorker;
  if ( v8 < 0 )
    return (unsigned int)-2147024809;
  if ( v8 > 2 )
  {
    if ( v8 == 3 )
    {
      KeysInConditionWorker = SHGetComparisonInfo(a1, &v9, 0LL, 0LL);
      if ( KeysInConditionWorker >= 0 )
      {
        KeysInConditionWorker = 0;
        if ( (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a2 + 56LL))(
               a2,
               &v9) == 1 )
          return (unsigned int)(*(__int64 (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a2 + 40LL))(
                                 a2,
                                 &v9);
      }
      return (unsigned int)KeysInConditionWorker;
    }
    return (unsigned int)-2147024809;
  }
  KeysInConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
                            a1,
                            &GUID_00000100_0000_0000_c000_000000000046,
                            &v7);
  if ( KeysInConditionWorker >= 0 )
  {
    do
    {
      if ( (int)SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v6) < 0 )
        break;
      KeysInConditionWorker = _GetKeysInConditionWorker(v6, a2);
      ((void (__fastcall *)(struct ICondition *))v6->lpVtbl->Release)(v6);
    }
    while ( KeysInConditionWorker >= 0 );
    ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)KeysInConditionWorker;
}
