/*
 * XREFs of ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180407574
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18040491C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180406BDC (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800A24D4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

int __fastcall CXPContext::_EnsureIndex(CXPContext *this)
{
  int result; // eax
  CByteHashTable *v3; // rax
  CByteHashTable *v4; // rcx

  result = 0;
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (CByteHashTable *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 2) = 0;
      *((_DWORD *)v3 + 3) = 0;
      *((_QWORD *)v3 + 2) = 0LL;
      *(_QWORD *)v3 = 0LL;
      *((_DWORD *)v3 + 6) = 0;
      *((_DWORD *)v3 + 7) = 0;
      *((_DWORD *)v3 + 8) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 8) = v4;
    result = v4 == 0LL ? 0x8007000E : 0;
    if ( v4 )
    {
      if ( *((_QWORD *)v4 + 2) )
        return 0;
      else
        return CByteHashTable::Create(v4, 0x1Fu, 4, 8u, 4u, 0LL);
    }
  }
  return result;
}
