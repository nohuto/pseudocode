/*
 * XREFs of ?_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x18054CB40
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18054C800 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CISFMenuCallback::_IsVisible(CISFMenuCallback *this, struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  __int16 v5; // [rsp+30h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v6; // [rsp+38h] [rbp-20h]

  v2 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( !v2 )
    return 0LL;
  v6 = a2;
  v5 = 0x4000;
  LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, GUID *, __int64, _QWORD, __int16 *, _QWORD))(*(_QWORD *)v2 + 32LL))(
                 v2,
                 &CLSID_ISFBand,
                 2LL,
                 0LL,
                 &v5,
                 0LL) == 0;
  return v3;
}
