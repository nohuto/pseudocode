/*
 * XREFs of ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180134280
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x180137520 (SHAddDefaultPropertiesByExt.c)
 *     SHAddDefaultProperties @ 0x1802ECAAC (SHAddDefaultProperties.c)
 * Callees:
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18013539C (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddDefaultProperties(
        struct _tagpropertykey *a1,
        unsigned int a2,
        struct IPropertyStore *a3,
        struct IPropertyChangeArray *a4)
{
  HRESULT DefaultPropValue; // ebx
  unsigned int v6; // esi
  struct _tagpropertykey *v10; // r14
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  DefaultPropValue = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a2 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    v10 = &a1[v6];
    DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->GetValue)(
                         a3,
                         v10,
                         &pvar);
    if ( (DefaultPropValue < 0 || !pvar.vt)
      && (!a4
       || ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, struct _tagpropertykey *))a4->lpVtbl->IsKeyInArray)(
            a4,
            v10)) )
    {
      DefaultPropValue = GetDefaultPropValue(v10, &pvar);
      if ( !DefaultPropValue )
      {
        if ( a4 )
        {
          DefaultPropValue = PSCreateSimplePropertyChange(
                               PKA_SET,
                               v10,
                               &pvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               &ppv);
          if ( DefaultPropValue >= 0 )
          {
            DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, void *))a4->lpVtbl->Append)(
                                 a4,
                                 ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))a3->lpVtbl->SetValue)(
                               a3,
                               v10,
                               &pvar);
        }
      }
    }
    PropVariantClear(&pvar);
    ++v6;
  }
  while ( DefaultPropValue >= 0 );
  return (unsigned int)DefaultPropValue;
}
