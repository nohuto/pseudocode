/*
 * XREFs of ?do_unshift@?$codecvt@GDH@std@@MEBAHAEAHPEAD1AEAPEAD@Z @ 0x180117440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Wcrtomb @ 0x1800FFCF8 (_Wcrtomb.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

__int64 __fastcall std::codecvt<unsigned short,char,int>::do_unshift(
        std::codecvt<unsigned short,char,int> *this,
        int *_State,
        char *_First2,
        char *_Last2,
        char **_Mid2)
{
  unsigned int v7; // ebx
  int v8; // r15d
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdi
  char _Buf[8]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  *_Mid2 = _First2;
  v8 = *_State;
  v9 = Wcrtomb(_Buf, 0, _State, &this->_Cvt);
  if ( v9 > 0 )
  {
    v10 = v9 - 1;
    v11 = v10;
    if ( _Last2 - *_Mid2 >= v10 )
    {
      if ( v10 > 0 )
      {
        memcpy_0(*_Mid2, _Buf, v10);
        *_Mid2 += v11;
      }
    }
    else
    {
      *_State = v8;
      return 1;
    }
  }
  else
  {
    return 2;
  }
  return v7;
}
