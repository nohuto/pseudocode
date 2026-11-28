/*
 * XREFs of ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ @ 0x180329670
 * Callers:
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@W7EAAJXZ @ 0x18017A400 (-InvokeDefaultAction@CHyperlinkPropertyControl@@W7EAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18032A7E8 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::InvokeDefaultAction(CHyperlinkPropertyControl *this)
{
  __int64 result; // rax
  __int64 v3; // rdi
  BOOL v4[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v5[528]; // [rsp+40h] [rbp-228h] BYREF

  result = 2147500037LL;
  if ( *((_QWORD *)this + 2) )
  {
    result = CHyperlinkPropertyControl::_EnsureMarkup((CHyperlinkPropertyControl *)((char *)this - 64));
    if ( (int)result >= 0 )
    {
      v3 = *((_QWORD *)this + 38);
      v4[0] = 260;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, BOOL *))(*(_QWORD *)v3 + 96LL))(
                 v3,
                 0LL,
                 1LL,
                 v5,
                 v4);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2), v5);
    }
  }
  return result;
}
