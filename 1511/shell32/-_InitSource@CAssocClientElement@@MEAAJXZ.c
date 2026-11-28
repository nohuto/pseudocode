/*
 * XREFs of ?_InitSource@CAssocClientElement@@MEAAJXZ @ 0x18024F040
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z @ 0x18024F318 (-_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall CAssocClientElement::_InitSource(CAssocClientElement *this)
{
  __int64 result; // rax
  WCHAR SubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  result = StringCchPrintfW(SubKey, 260LL, L"SOFTWARE\\Clients\\%s", *((_QWORD *)this + 5));
  if ( (int)result >= 0 )
  {
    result = CAssocClientElement::_InitSourceFromKey(this, HKEY_CURRENT_USER, SubKey, 0);
    if ( (int)result < 0 )
    {
      result = CAssocClientElement::_InitSourceFromKey(this, HKEY_LOCAL_MACHINE, SubKey, 0x200u);
      if ( (int)result < 0 )
        return CAssocClientElement::_InitSourceFromKey(this, HKEY_LOCAL_MACHINE, SubKey, 0);
    }
  }
  return result;
}
