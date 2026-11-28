/*
 * XREFs of ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x180278440
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802CA4AC (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsgetn(
        std::basic_streambuf<unsigned short> *this,
        wchar_t *_Ptr,
        __int64 _Count)
{
  __int64 v3; // rsi
  __int64 i; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  wchar_t v10; // ax

  v3 = 0LL;
  for ( i = _Count; i > 0; _Ptr = (wchar_t *)((char *)_Ptr + v9) )
  {
    v7 = std::basic_streambuf<unsigned short>::_Gnavail((std::streambuf *)this);
    v8 = v7;
    if ( v7 <= 0 )
    {
      v10 = this->uflow(this);
      if ( v10 == 0xFFFF )
        return v3;
      ++v3;
      *_Ptr = v10;
      --i;
      v9 = 2LL;
    }
    else
    {
      if ( i < v7 )
        v8 = i;
      if ( v8 )
        memcpy_0(_Ptr, *(const void **)this->_IGnext, 2 * v8);
      v3 += v8;
      i -= v8;
      *this->_IGcount -= v8;
      *this->_IGnext += (int)v8;
      v9 = 2 * v8;
    }
  }
  return v3;
}
