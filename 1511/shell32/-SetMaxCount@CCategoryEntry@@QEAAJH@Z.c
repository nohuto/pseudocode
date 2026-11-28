/*
 * XREFs of ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x180296D14
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802978FC (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18029785C (-_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CCategoryEntry::SetMaxCount(CCategoryEntry *this, int a2)
{
  __int64 v2; // rbx
  int PropertyStore; // esi
  struct IPropertyStore *v4; // rdi
  struct IPropertyStore *v6; // [rsp+20h] [rbp-38h] BYREF
  __int16 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]

  v2 = a2;
  PropertyStore = CCategoryEntry::_GetPropertyStore(this, &v6);
  if ( PropertyStore >= 0 )
  {
    v4 = v6;
    v7 = 21;
    v8 = v2;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v6->lpVtbl->SetValue)(
                      v6,
                      &PKEY_MaxStackCount,
                      &v7);
    ((void (__fastcall *)(struct IPropertyStore *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)PropertyStore;
}
