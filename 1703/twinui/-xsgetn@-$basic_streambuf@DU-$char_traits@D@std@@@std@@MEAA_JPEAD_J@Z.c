/*
 * XREFs of ?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z @ 0x1802D0750
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802CA4AC (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::streambuf::xsgetn(std::streambuf *this, char *_Ptr, __int64 _Count)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v7; // rax
  size_t v8; // rbx
  int v9; // eax

  v3 = 0LL;
  v4 = _Count;
  while ( v4 > 0 )
  {
    v7 = std::basic_streambuf<unsigned short>::_Gnavail(this);
    v8 = v7;
    if ( v7 <= 0 )
    {
      v9 = this->uflow(this);
      if ( v9 == -1 )
        return v3;
      *_Ptr = v9;
      ++v3;
      ++_Ptr;
      --v4;
    }
    else
    {
      if ( v4 < v7 )
        v8 = v4;
      if ( v8 )
        memcpy_0(_Ptr, *(const void **)this->_IGnext, v8);
      _Ptr += v8;
      v3 += v8;
      v4 -= v8;
      *this->_IGcount -= v8;
      *this->_IGnext += (int)v8;
    }
  }
  return v3;
}
