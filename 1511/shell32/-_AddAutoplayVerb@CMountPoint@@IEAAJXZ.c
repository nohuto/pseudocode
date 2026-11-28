/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180433430
 * Callers:
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1802A3498 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180434398 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  int v2; // edi
  __int64 v3; // rax
  int v5[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v6; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v7[78]; // [rsp+42h] [rbp-166h] BYREF
  _BYTE v8[256]; // [rsp+90h] [rbp-118h] BYREF

  v6 = 0;
  memset_0(v7, 0, sizeof(v7));
  v2 = SHStringFromGUIDW(&CLSID_AutoPlayVerb, &v6, 40LL);
  if ( v2 >= 0 )
  {
    if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", &v6, 0) )
    {
      if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v3 = *(_QWORD *)this;
        v5[0] = 256;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const WCHAR *, _QWORD, _BYTE *, int *))(v3 + 88))(
               this,
               L"shell",
               0LL,
               v8,
               v5)
          || CRegSupport::RSSetTextValue(this, L"shell", 0LL, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
