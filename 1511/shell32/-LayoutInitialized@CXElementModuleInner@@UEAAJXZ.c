/*
 * XREFs of ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x180009CA0
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z @ 0x18040D2BC (-_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CXElementModuleInner::LayoutInitialized(IUnknown **this)
{
  DirectUI::Element *v1; // r14
  struct DirectUI::Element *Parent; // r13
  HRESULT v4; // esi
  DirectUI::Value *Value; // rbx
  unsigned int Int; // esi
  struct DirectUI::Element *v7; // rdx
  IUnknown *v8; // rdi
  PCWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  v1 = (DirectUI::Element *)(this - 27);
  if ( !DirectUI::Element::HasChildren((DirectUI::Element *)(this - 27)) )
  {
    if ( (int)DirectUI::XElement::Create(v1, 0LL, &v11) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v11, 4);
      Parent = DirectUI::Element::GetParent(v1);
      if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*((_QWORD *)Parent + 27) + 40LL))((__int64)Parent + 216, &psz) >= 0 )
      {
        v4 = SHCLSIDFromString(psz, &pclsid);
        if ( v4 >= 0 )
        {
          v4 = SHCoCreateInstance(0LL, &pclsid, 0LL, &GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, (void **)&punk);
          if ( v4 >= 0 )
          {
            Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_1805EB200, 2, 0LL);
            Int = DirectUI::Value::GetInt(Value);
            DirectUI::Value::Release(Value);
            v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, Int);
            if ( v4 >= 0 )
            {
              IUnknown_SetSite(this[5], 0LL);
              IUnknown_Set(this + 5, punk);
              IUnknown_SetSite(this[5], *(this - 1));
              v4 = DirectUI::XElement::SetProvider(v11, this[5]);
              if ( v4 >= 0 )
                DirectUI::Element::Add(v1, v11);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        CoTaskMemFree((LPVOID)psz);
        if ( v4 >= 0 )
        {
          v7 = v11;
          if ( !v11 )
          {
LABEL_19:
            CXElementModuleInner::_FailGracefully(v1, v7);
            return (unsigned int)-2147467259;
          }
          if ( DirectUI::XElement::GetInnerHWND(v11) )
          {
            v8 = this[5];
            if ( v8 )
            {
              if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, PCWSTR *))v8->lpVtbl->QueryInterface)(
                     this[5],
                     &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                     &psz) >= 0 )
              {
                (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 24LL))(psz);
                (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 16LL))(psz);
              }
            }
            return (unsigned int)v4;
          }
        }
      }
    }
    v7 = v11;
    goto LABEL_19;
  }
  return 0LL;
}
