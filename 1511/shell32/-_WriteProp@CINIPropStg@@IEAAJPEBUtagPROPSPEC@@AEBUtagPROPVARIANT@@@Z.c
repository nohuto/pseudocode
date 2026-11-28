/*
 * XREFs of ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z @ 0x18033644C
 * Callers:
 *     ?WriteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEBUtagPROPVARIANT@@K@Z @ 0x180335CA0 (-WriteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEBUtagPROPVARIANT@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x180336348 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropStg::_WriteProp(
        CINIPropStg *this,
        const struct tagPROPSPEC *a2,
        const struct tagPROPVARIANT *a3)
{
  int PropSettings; // ebx
  BSTR v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int16 *v9; // rax
  BSTR pbstrOut; // [rsp+30h] [rbp-1E8h] BYREF
  _BYTE v12[200]; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v13[200]; // [rsp+108h] [rbp-110h] BYREF
  __int16 v14; // [rsp+1D0h] [rbp-48h]

  PropSettings = CINIPropStg::_GetPropSettings(this, a2, (struct INIPROPSETTINGS *)v12);
  if ( !PropSettings )
  {
    PropSettings = PropVariantToBSTR(a3, &pbstrOut);
    if ( PropSettings >= 0 )
    {
      v6 = pbstrOut;
      if ( !v14 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( pbstrOut[v7] );
        v8 = v7 + 7;
        v9 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v8);
        v6 = v9;
        if ( v9 )
          PropSettings = StringCchPrintfW(v9, v8, L"%d,%s", a3->vt, pbstrOut);
        else
          PropSettings = -2147287032;
      }
      if ( PropSettings >= 0 )
        PropSettings = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, BSTR))(**((_QWORD **)this + 19)
                                                                                          + 80LL))(
                         *((_QWORD *)this + 19),
                         v12,
                         v13,
                         1LL,
                         v6);
      if ( v6 != pbstrOut )
        LocalFree(v6);
      SysFreeString(pbstrOut);
    }
  }
  return (unsigned int)PropSettings;
}
