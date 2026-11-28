/*
 * XREFs of ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x18001E0A8
 * Callers:
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x18001DFCC (-Clear@CSid@ATL@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001DFA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180022C8C (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::Empty(_QWORD *a1, __int64 a2, __int64 a3)
{
  ATL::CStringData *v4; // rcx
  __int64 v5; // rdi

  v4 = (ATL::CStringData *)(*a1 - 24LL);
  v5 = *(_QWORD *)v4;
  if ( *((_DWORD *)v4 + 2) )
  {
    if ( *((int *)v4 + 4) >= 0 )
    {
      ATL::CStringData::Release(v4);
      *a1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, 0LL, a3);
    }
  }
}
