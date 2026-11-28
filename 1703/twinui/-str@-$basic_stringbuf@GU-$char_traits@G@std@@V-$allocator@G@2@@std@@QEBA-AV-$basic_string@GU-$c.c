/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180278294
 * Callers:
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180278358 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001C99C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18026F640 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 */

std::wstring *__fastcall std::basic_stringbuf<unsigned short>::str(
        std::basic_stringbuf<unsigned short> *this,
        std::wstring *result)
{
  wchar_t **IPnext; // rax
  wchar_t *Seekhigh; // r8
  wchar_t **IPfirst; // rax
  __int64 v6; // r8
  wchar_t *v7; // rdx
  wchar_t *v8; // r9
  std::wstring _Nul; // [rsp+28h] [rbp-30h] BYREF

  if ( (this->_Mystate & 2) != 0 || (IPnext = this->_IPnext, !*IPnext) )
  {
    if ( (this->_Mystate & 4) != 0 || (v8 = *this->_IGnext) == 0LL )
    {
      _Nul._Myres = 7LL;
      _Nul._Mysize = 0LL;
      _Nul._Bx._Buf[0] = 0;
      goto LABEL_11;
    }
    v7 = *this->_IGfirst;
    v6 = (__int64)v8 + 2LL * *this->_IGcount - (_QWORD)v7;
  }
  else
  {
    Seekhigh = this->_Seekhigh;
    if ( Seekhigh < *IPnext )
      Seekhigh = *IPnext;
    IPfirst = this->_IPfirst;
    v6 = (char *)Seekhigh - (char *)*IPfirst;
    v7 = *IPfirst;
  }
  std::wstring::wstring(&_Nul, v7, v6 >> 1);
LABEL_11:
  std::wstring::wstring(result, &_Nul);
  std::wstring::_Tidy(&_Nul, 1, 0LL);
  return result;
}
