/*
 * XREFs of ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180130B40
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x180130700 (SHAddDefaultPropertiesByExt.c)
 *     SHAddDefaultProperties @ 0x180287E9C (SHAddDefaultProperties.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180130C5C (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AddDefaultProperties(
        __int64 Status,
        unsigned int a2,
        struct IPropertyStore *a3,
        struct IPropertyChangeArray *a4)
{
  HRESULT DefaultPropValue; // esi
  unsigned int v6; // r15d
  __int64 v9; // rdx
  const PROPERTYKEY *v10; // rdi
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  DefaultPropValue = 0;
  v6 = 0;
  v9 = Status;
  do
  {
    if ( v6 >= a2 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    v10 = (const PROPERTYKEY *)(v9 + 20LL * v6);
    DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->GetValue)(
                         a3,
                         v10,
                         &pvar);
    if ( (DefaultPropValue < 0 || !pvar.vt)
      && (!a4
       || ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, const PROPERTYKEY *))a4->lpVtbl->IsKeyInArray)(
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
                               (void **)SecuritySet);
          if ( DefaultPropValue >= 0 )
          {
            DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, _QWORD))a4->lpVtbl->Append)(
                                 a4,
                                 *(_QWORD *)SecuritySet);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
        else
        {
          DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->SetValue)(
                               a3,
                               v10,
                               &pvar);
        }
      }
    }
    PropVariantClear(&pvar);
    v9 = Status;
    ++v6;
  }
  while ( DefaultPropValue >= 0 );
  return (unsigned int)DefaultPropValue;
}
