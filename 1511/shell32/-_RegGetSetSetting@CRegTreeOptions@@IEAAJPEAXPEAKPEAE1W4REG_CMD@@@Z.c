/*
 * XREFs of ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x180327CD4
 * Callers:
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18032708C (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x18032812C (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x180327204 (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x1803272E4 (-_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_RegGetSetSetting(__int64 a1, void *a2, DWORD *a3, _DWORD *a4, DWORD *a5, int a6)
{
  unsigned int v6; // esi
  _DWORD *v7; // rbx
  __int64 v10; // rdi
  const WCHAR *v12; // rdx
  bool v13; // cf
  __int64 v14; // rcx
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v18; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int pvData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v21; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[160]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  v7 = a4;
  *(_QWORD *)&v22.Data1 = a1;
  v21 = 4;
  v18 = 160;
  v10 = a1;
  if ( !a6 )
  {
    if ( !*(_QWORD *)(a1 + 64) || (pcbData = 4, SHRegQueryUSValueW(a2, L"Id", 0LL, &pvData, &pcbData, 0, 0LL, 0)) )
    {
LABEL_8:
      v12 = L"SPIActionSet";
      goto LABEL_9;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 64) + 24LL))(*(_QWORD *)(v10 + 64), pvData);
    v7 = a4;
    v10 = *(_QWORD *)&v22.Data1;
  }
  if ( a6 == 2 )
    return (unsigned int)SHRegQueryUSValueW(a2, L"DefaultValue", a3, v7, a5, 0, 0LL, 0);
  v12 = L"SPIActionGet";
  if ( a6 != 1 )
    goto LABEL_8;
LABEL_9:
  if ( SHRegQueryUSValueW(a2, v12, 0LL, &v17, &v21, 0, 0LL, 0) )
  {
    if ( SHRegQueryUSValueW(a2, L"CLSID", 0LL, v23, &v18, 0, 0LL, 0) )
      return (unsigned int)CRegTreeOptions::_GetSetByRegKey(v10, a2, a3, v7, a5, a6);
    v13 = *a5 < 4;
    *a5 = 4;
    if ( !v13 )
    {
      *a3 = 4;
      GUIDFromStringW(v23, &v22);
      LOBYTE(v6) = a6 == 1;
      return (unsigned int)CRegTreeOptions::_GetSetByCLSID((IUnknown **)v10, &v22, v7, v6);
    }
    return 234;
  }
  v13 = *a5 < 4;
  *a5 = 4;
  if ( v13 )
    return 234;
  v14 = v17;
  *a3 = 4;
  SHBoolSystemParametersInfo(v14, v7);
  return v6;
}
