/*
 * XREFs of ?get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180276430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180274310 (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_Icon(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v3; // rsi
  __int64 result; // rax
  const unsigned __int16 *v6; // rax
  CUICommandObject *v7; // rcx
  enum SHSTOCKICONID v8; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-24h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 16;
  result = (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned int *, enum SHSTOCKICONID *))(*((_QWORD *)this - 2) + 64LL))(
             (char *)this - 16,
             a2,
             &v9,
             &v8);
  if ( (int)result >= 0 )
  {
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 48LL))(v3, 1LL);
    return CUICommandObject::_GetString(v7, v6, v9, a3, 0, 1, v8);
  }
  return result;
}
