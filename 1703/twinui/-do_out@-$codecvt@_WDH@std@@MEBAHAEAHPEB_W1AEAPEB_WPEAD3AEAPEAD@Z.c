/*
 * XREFs of ?do_out@?$codecvt@_WDH@std@@MEBAHAEAHPEB_W1AEAPEB_WPEAD3AEAPEAD@Z @ 0x180115A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Wcrtomb @ 0x1800FFCF8 (_Wcrtomb.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

__int64 __fastcall std::codecvt<wchar_t,char,int>::do_out(
        std::codecvt<unsigned short,char,int> *this,
        int *_State,
        wchar_t *_First1,
        wchar_t *_Last1,
        wchar_t **_Mid1,
        char *_First2,
        char *_Last2,
        char **_Mid2)
{
  BOOL v10; // ebx
  _Cvtvec *p_Cvt; // r9
  wchar_t v12; // dx
  int v13; // eax
  int v14; // r12d
  int v15; // eax
  __int64 v16; // rbp
  std::codecvt<unsigned short,char,int> *v18; // [rsp+20h] [rbp-58h]
  char _Buf[8]; // [rsp+28h] [rbp-50h] BYREF

  v18 = this;
  *_Mid1 = _First1;
  *_Mid2 = _First2;
  v10 = *_Mid1 != _Last1;
  if ( *_Mid1 != _Last1 )
  {
    while ( *_Mid2 != _Last2 )
    {
      p_Cvt = &this->_Cvt;
      v12 = **_Mid1;
      if ( __mb_cur_max > _Last2 - *_Mid2 )
      {
        v14 = *_State;
        v15 = Wcrtomb(_Buf, v12, _State, p_Cvt);
        if ( v15 < 0 )
          return 2LL;
        v16 = v15;
        if ( _Last2 - *_Mid2 < v15 )
        {
          *_State = v14;
          return v10;
        }
        memcpy_0(*_Mid2, _Buf, v15);
        ++*_Mid1;
        *_Mid2 += v16;
      }
      else
      {
        v13 = Wcrtomb(*_Mid2, v12, _State, p_Cvt);
        if ( v13 < 0 )
          return 2LL;
        ++*_Mid1;
        *_Mid2 += v13;
      }
      v10 = 0;
      if ( *_Mid1 == _Last1 )
        return v10;
      this = v18;
    }
  }
  return v10;
}
