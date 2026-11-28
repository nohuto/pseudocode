/*
 * XREFs of ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180526FEC
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1805264D4 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180526B1C (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CXPContext::_EnsureIndex(CXPContext *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v3[1] = 0LL;
      v3[2] = 0LL;
      *v3 = 0LL;
      v3[3] = 0LL;
      *((_DWORD *)v3 + 8) = 0;
    }
    else
    {
      v3 = 0LL;
    }
    *((_QWORD *)this + 8) = v3;
    if ( v3 )
    {
      if ( !v3[2] )
        return (unsigned int)CByteHashTable::Create((CByteHashTable *)v3, 0x1Fu, 4, 8u, 4u, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
