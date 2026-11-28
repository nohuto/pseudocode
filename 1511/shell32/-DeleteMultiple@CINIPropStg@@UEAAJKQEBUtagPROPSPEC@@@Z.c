/*
 * XREFs of ?DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z @ 0x180335120
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x180336348 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 */

int __fastcall CINIPropStg::DeleteMultiple(CINIPropStg *this, unsigned int a2, const struct tagPROPSPEC *const a3)
{
  int result; // eax
  unsigned int i; // esi
  _BYTE v8[200]; // [rsp+30h] [rbp-1D8h] BYREF
  _BYTE v9[216]; // [rsp+F8h] [rbp-110h] BYREF

  if ( (*((_BYTE *)this + 136) & 3) == 0 )
    return -2147287035;
  result = 0;
  for ( i = 0; i < a2; ++i )
  {
    if ( result < 0 )
      break;
    result = CINIPropStg::_GetPropSettings(this, &a3[i], (struct INIPROPSETTINGS *)v8);
    if ( result == 1 )
      result = -2147286953;
    if ( result >= 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, _QWORD))(**((_QWORD **)this + 19) + 80LL))(
                 *((_QWORD *)this + 19),
                 v8,
                 v9,
                 1LL,
                 0LL);
  }
  return result;
}
