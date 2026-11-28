/*
 * XREFs of ?do_length@?$codecvt@GDH@std@@MEBAHAEAHPEBD1_K@Z @ 0x180115780
 * Callers:
 *     <none>
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 */

__int64 __fastcall std::codecvt<unsigned short,char,int>::do_length(
        std::codecvt<unsigned short,char,int> *this,
        int *_State,
        const char *_First1,
        const char *_Last1,
        unsigned __int64 _Count)
{
  unsigned int i; // ebx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  wchar_t _Ch; // [rsp+58h] [rbp+10h] BYREF
  int _Mystate; // [rsp+60h] [rbp+18h] BYREF

  _Mystate = *_State;
  for ( i = 0; (int)i < _Count; _First1 += v12 )
  {
    if ( _First1 == _Last1 )
      break;
    v9 = Mbrtowc(&_Ch, _First1, _Last1 - _First1, &_Mystate, &this->_Cvt);
    v10 = v9;
    if ( v9 == -2 || v9 == -1 )
      break;
    if ( !v9 && !_Ch )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( _First1[v11] );
      v10 = v11 + 1;
    }
    v12 = 0;
    if ( v10 != -3 )
      v12 = v10;
    ++i;
  }
  return i;
}
