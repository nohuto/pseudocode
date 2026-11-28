/*
 * XREFs of ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x1803C5D48
 * Callers:
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1803C5114 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x1803C6178 (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x1803C528C (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x1803C5358 (-_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_RegGetSetSetting(__int64 a1, void *a2, DWORD *a3, _DWORD *a4, DWORD *a5, int a6)
{
  unsigned int v6; // ebx
  const WCHAR *v12; // rdx
  bool v13; // cf
  __int64 v14; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int pvData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v18; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD v20; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v21; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[160]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  v18 = 4;
  v20 = 160;
  if ( !a6 )
  {
    if ( !*(_QWORD *)(a1 + 64) || (pcbData = 4, SHRegQueryUSValueW(a2, L"Id", 0LL, &pvData, &pcbData, 0, 0LL, 0)) )
    {
LABEL_8:
      v12 = L"SPIActionSet";
      goto LABEL_9;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), pvData);
  }
  if ( a6 == 2 )
    return (unsigned int)SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
  v12 = L"SPIActionGet";
  if ( a6 != 1 )
    goto LABEL_8;
LABEL_9:
  if ( SHRegQueryUSValueW(a2, v12, 0LL, &v19, &v18, 0, 0LL, 0) )
  {
    if ( SHRegQueryUSValueW(a2, L"CLSID", 0LL, v22, &v20, 0, 0LL, 0) )
      return (unsigned int)CRegTreeOptions::_GetSetByRegKey(a1, a2, a3, a4, a5, a6);
    v13 = *a5 < 4;
    *a5 = 4;
    if ( !v13 )
    {
      *a3 = 4;
      GUIDFromStringW(v22, &v21);
      LOBYTE(v6) = a6 == 1;
      return (unsigned int)CRegTreeOptions::_GetSetByCLSID((IUnknown **)a1, &v21, a4, v6);
    }
    return 234;
  }
  v13 = *a5 < 4;
  *a5 = 4;
  if ( v13 )
    return 234;
  v14 = v19;
  *a3 = 4;
  SHBoolSystemParametersInfo(v14, a4);
  return v6;
}
