/*
 * XREFs of ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1801E79CC
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1801E7944 (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A4668 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1801E7944 (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _PropertyKeyStoreContainsConditionAndOrNot(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  struct ICondition *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IEnumUnknown *v7; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    v4 = 0;
    do
    {
      if ( !v3 )
        break;
      if ( (int)SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v6) < 0 )
      {
        v4 = 1;
      }
      else
      {
        v3 = _PropertyKeyStoreContainsCondition(v6, a2);
        ((void (__fastcall *)(struct ICondition *))v6->lpVtbl->Release)(v6);
      }
    }
    while ( !v4 );
    ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
  }
  return v3;
}
