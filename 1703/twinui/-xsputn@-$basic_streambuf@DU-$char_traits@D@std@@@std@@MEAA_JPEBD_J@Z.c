/*
 * XREFs of ?xsputn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z @ 0x1802D0810
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802CB4BC (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::streambuf::xsputn(std::streambuf *this, const char *_Ptr, __int64 _Count)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v7; // rax
  size_t v8; // rbx

  v3 = 0LL;
  v4 = _Count;
  while ( v4 > 0 )
  {
    v7 = std::basic_streambuf<unsigned short>::_Pnavail(this);
    v8 = v7;
    if ( v7 <= 0 )
    {
      if ( this->overflow(this, *(unsigned __int8 *)_Ptr) == -1 )
        return v3;
      ++_Ptr;
      ++v3;
      --v4;
    }
    else
    {
      if ( v4 < v7 )
        v8 = v4;
      if ( v8 )
        memcpy_0(*(void **)this->_IPnext, _Ptr, v8);
      _Ptr += v8;
      v3 += v8;
      v4 -= v8;
      *this->_IPcount -= v8;
      *this->_IPnext += (int)v8;
    }
  }
  return v3;
}
