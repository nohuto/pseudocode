/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1800FF2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18004CE38 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  size_t v8; // rbp
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  char *v12; // r14
  char *v13; // rax
  char *v14; // r12
  char *v15; // rdx
  __int64 v16; // rcx
  char *v17; // r9
  char *v18; // r8
  char *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 == -1 )
    return 0LL;
  if ( (*(_BYTE *)(a1 + 112) & 8) != 0
    && std::streambuf::pptr(a1)
    && (unsigned __int64)std::streambuf::pptr(a1) < *(_QWORD *)(a1 + 104) )
  {
    v5 = std::streambuf::epptr(a1);
    v6 = std::streambuf::pbase(a1);
    std::streambuf::setp(a1, v6, *(_QWORD *)(a1 + 104), v5);
  }
  if ( !std::streambuf::pptr(a1) || (v7 = std::streambuf::epptr(a1), std::streambuf::pptr(a1) >= v7) )
  {
    if ( std::streambuf::pptr(a1) )
    {
      v9 = std::streambuf::eback(a1);
      v8 = std::streambuf::epptr(a1) - v9;
    }
    else
    {
      v8 = 0LL;
    }
    v10 = 32LL;
    if ( v8 >> 1 < 0x20 || (v10 = v8 >> 1) != 0 )
    {
      do
      {
        if ( 0x7FFFFFFF - v10 >= v8 )
          break;
        v10 >>= 1;
      }
      while ( v10 );
    }
    if ( !v10 )
      return 0xFFFFFFFFLL;
    v11 = v10 + v8;
    v12 = (char *)std::_Allocate(v10 + v8, 1uLL);
    v13 = (char *)std::streambuf::eback(a1);
    v14 = v13;
    if ( v8 )
    {
      std::char_traits<char>::copy(v12, v13, v8);
      v19 = &v12[v11];
      *(_QWORD *)(a1 + 104) += v12 - v14;
      v20 = std::streambuf::pptr(a1) + v12 - v14;
      v21 = std::streambuf::pbase(a1);
      std::streambuf::setp(a1, v21 + v12 - v14, v20, v19);
      v16 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v17 = v12;
        v18 = 0LL;
      }
      else
      {
        v22 = std::streambuf::pptr(a1);
        v23 = std::streambuf::gptr(a1);
        v17 = (char *)(v22 + 1);
        v16 = a1;
        v18 = (char *)(v23 + v12 - v14);
      }
      v15 = v12;
    }
    else
    {
      *(_QWORD *)(a1 + 104) = v12;
      std::streambuf::setp(a1, v12, &v12[v11]);
      v15 = v12;
      v16 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v17 = v12;
        v18 = 0LL;
      }
      else
      {
        v17 = v12 + 1;
        v18 = v12;
      }
    }
    std::streambuf::setg(v16, v15, v18, v17);
    if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      std::_Deallocate(v14, v8, 1uLL);
    *(_DWORD *)(a1 + 112) |= 1u;
  }
  *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
  return a2;
}
