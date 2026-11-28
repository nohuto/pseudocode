/*
 * XREFs of ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x180468F40
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x18039DC20 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804685F0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18046A54C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CPropertyControlBase::SetAccName(CPropertyControlBase *this, HWND a2)
{
  LPVOID *ppv; // rdi
  BOOL SecuritySet[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+40h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-30h] BYREF

  ppv = (LPVOID *)((char *)this + 320);
  if ( (*((_QWORD *)this + 40)
     || CoCreateInstance(&CLSID_AccPropServices, 0LL, 1u, &GUID_6e26e776_04f0_495d_80e4_3330352e3169, ppv) >= 0)
    && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))*ppv)(*ppv, &GUID_6e26e776_04f0_495d_80e4_3330352e3169, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(char *, BSTR *))(*((_QWORD *)this + 2) + 264LL))((char *)this + 16, &bstrString) >= 0 )
    {
      *(GUID *)SecuritySet = PROPID_ACC_NAME;
      (*(void (__fastcall **)(__int64, HWND, __int64, _QWORD, BOOL *, BSTR))(*(_QWORD *)v6 + 56LL))(
        v6,
        a2,
        4294967292LL,
        0LL,
        SecuritySet,
        bstrString);
      SysFreeString(bstrString);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
