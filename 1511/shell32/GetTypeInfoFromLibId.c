/*
 * XREFs of GetTypeInfoFromLibId @ 0x1801173D4
 * Callers:
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180116F34 (-GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180117034 (-GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801171B4 (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetTypeInfoFromLibId(__int16 a1, const GUID *a2, WORD a3, WORD a4, __int64 a5, _QWORD *a6)
{
  WORD v6; // di
  __int64 v8; // rax
  HRESULT RegTypeLib; // esi
  int v11; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 v13[12]; // [rsp+38h] [rbp-270h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = a3;
  *a6 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
  {
    RegTypeLib = LoadRegTypeLib(a2, a3, a4, a1 & 0x3FF, (ITypeLib **)SecuritySet);
    v6 = 0;
  }
  else
  {
    *(_QWORD *)SecuritySet = 0LL;
    RegTypeLib = -2147467259;
  }
  if ( RegTypeLib >= 0 )
    goto LABEL_6;
  if ( g_hinst
    && GetModuleFileNameW(g_hinst, Filename, 0x104u) - 1 <= 0x102
    && (!v6
     || (int)StringCchPrintfW(v13, 10LL, L"\\%d", v6) >= 0 && (int)StringCchCatW(Filename, 260LL, (char *)v13) >= 0) )
  {
    v11 = a1 & 0x3FF;
    if ( !v11 || v11 == 9 )
      RegTypeLib = LoadTypeLib(Filename, (ITypeLib **)SecuritySet);
  }
  if ( RegTypeLib >= 0 )
  {
LABEL_6:
    RegTypeLib = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)SecuritySet + 48LL))(
                   *(_QWORD *)SecuritySet,
                   a5,
                   a6);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)RegTypeLib;
}
