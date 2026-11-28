/*
 * XREFs of ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x180042318
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18004251C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1803008C8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StringToOS@@YAKPEBG@Z @ 0x180300114 (-StringToOS@@YAKPEBG@Z.c)
 */

__int64 __fastcall CLayoutFolder::_ReadLocalOnlyInfo(
        CLayoutFolder *this,
        struct IXMLDOMElement *a2,
        bool *a3,
        unsigned __int16 *a4,
        UINT cchBuf)
{
  OLECHAR *v8; // rbx
  int v9; // r15d
  OLECHAR *v11; // rbx
  bool v12; // di
  OLECHAR *v13; // rbx
  bool v14; // di
  DWORD v15; // eax
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-40h] BYREF
  VARIANT varIn; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = SysAllocString(L"localonly");
  v9 = ((__int64 (__fastcall *)(struct IXMLDOMElement *, OLECHAR *, __int64 *))a2->lpVtbl[12].AddRef)(a2, v8, &v17);
  SysFreeString(v8);
  if ( !v9 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
           v17,
           &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
           &v16);
    if ( v9 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v11 = SysAllocString(L"alternatetargetrelative");
      v12 = (*(unsigned int (__fastcall **)(__int64, OLECHAR *, VARIANT *))(*(_QWORD *)v16 + 352LL))(v16, v11, &varIn) == 0;
      SysFreeString(v11);
      if ( v12 )
      {
        *a3 = 1;
        memset(&pvarg, 0, sizeof(pvarg));
        v13 = SysAllocString(L"LocalOnlyOS");
        v14 = (*(unsigned int (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v16 + 352LL))(
                v16,
                v13,
                &pvarg) == 0;
        SysFreeString(v13);
        if ( v14 )
        {
          v15 = StringToOS(pvarg.bstrVal);
          *a3 = IsOS(v15);
          VariantClear(&pvarg);
        }
        if ( a4 )
          VariantToString(&varIn, a4, cchBuf);
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
