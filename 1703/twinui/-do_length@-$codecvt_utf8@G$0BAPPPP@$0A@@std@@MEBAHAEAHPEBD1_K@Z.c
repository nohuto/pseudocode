/*
 * XREFs of ?do_length@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAHPEBD1_K@Z @ 0x1802CC740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

const char *__fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_length(
        std::codecvt_utf8<unsigned short,1114111,0> *this,
        int *_State,
        const char *_First1,
        const char *_Last1,
        unsigned __int64 _Count)
{
  unsigned __int64 v5; // rbx
  int v9; // eax
  int _Mystate; // [rsp+50h] [rbp-28h] BYREF
  wchar_t *_Mid2; // [rsp+58h] [rbp-20h] BYREF
  const char *_Mid1; // [rsp+60h] [rbp-18h] BYREF
  wchar_t _Ch; // [rsp+88h] [rbp+10h] BYREF
  char v15; // [rsp+8Ah] [rbp+12h] BYREF

  v5 = 0LL;
  _Mystate = *_State;
  if ( _Count )
  {
    while ( _First1 != _Last1 )
    {
      v9 = this->do_in(this, &_Mystate, _First1, _Last1, &_Mid1, &_Ch, (wchar_t *)&v15, &_Mid2);
      if ( v9 )
      {
        if ( v9 != 3 )
          return (const char *)(unsigned int)v5;
        return &_Last1[v5 - (_QWORD)_First1];
      }
      if ( _Mid2 == (wchar_t *)&v15 )
        ++v5;
      _First1 = _Mid1;
      if ( v5 >= _Count )
        return (const char *)(unsigned int)v5;
    }
  }
  return (const char *)(unsigned int)v5;
}
