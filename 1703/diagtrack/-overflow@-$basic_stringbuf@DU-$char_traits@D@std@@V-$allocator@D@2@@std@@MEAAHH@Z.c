/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x18006C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rbx
  size_t v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  char *v9; // r14
  char *v10; // rax
  char *v11; // r12
  char *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  char *v18; // r9
  char *v19; // r8
  char *v20; // rdx
  __int64 v22; // rbx
  __int64 v23; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 != -1 )
  {
    if ( (*(_BYTE *)(a1 + 112) & 8) != 0
      && ((__int64 (*)(void))std::streambuf::pptr)()
      && (unsigned __int64)std::streambuf::pptr(a1) < *(_QWORD *)(a1 + 104) )
    {
      v22 = std::streambuf::epptr(a1);
      v23 = std::streambuf::pbase(a1);
      std::streambuf::setp(a1, v23, *(_QWORD *)(a1 + 104), v22);
    }
    if ( std::streambuf::pptr(a1) )
    {
      v4 = std::streambuf::epptr(a1);
      if ( std::streambuf::pptr(a1) < v4 )
        goto LABEL_18;
    }
    if ( std::streambuf::pptr(a1) )
    {
      v5 = std::streambuf::eback(a1);
      v6 = std::streambuf::epptr(a1) - v5;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = 32LL;
    if ( v6 >> 1 < 0x20 || (v7 = v6 >> 1) != 0 )
    {
      do
      {
        if ( 0x7FFFFFFF - v7 >= v6 )
          break;
        v7 >>= 1;
      }
      while ( v7 );
    }
    if ( v7 )
    {
      v8 = v7 + v6;
      v9 = (char *)std::_Allocate(v7 + v6, 1uLL);
      v10 = (char *)std::streambuf::eback(a1);
      v11 = v10;
      if ( v6 )
      {
        memcpy_0(v9, v10, v6);
        v12 = &v9[v8];
        *(_QWORD *)(a1 + 104) += v9 - v11;
        v13 = std::streambuf::pptr(a1) + v9 - v11;
        v14 = std::streambuf::pbase(a1);
        std::streambuf::setp(a1, v14 + v9 - v11, v13, v12);
        v15 = a1;
        if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
        {
          v18 = v9;
          v19 = 0LL;
        }
        else
        {
          v16 = std::streambuf::pptr(a1);
          v17 = std::streambuf::gptr(a1);
          v18 = (char *)(v16 + 1);
          v15 = a1;
          v19 = (char *)(v17 + v9 - v11);
        }
        v20 = v9;
      }
      else
      {
        *(_QWORD *)(a1 + 104) = v9;
        std::streambuf::setp(a1, v9, &v9[v8]);
        v20 = v9;
        v15 = a1;
        if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
        {
          v18 = v9;
          v19 = 0LL;
        }
        else
        {
          v18 = v9 + 1;
          v19 = v9;
        }
      }
      std::streambuf::setg(v15, v20, v19, v18);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate(v11, v6, 1uLL);
      *(_DWORD *)(a1 + 112) |= 1u;
LABEL_18:
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      return a2;
    }
    return 0xFFFFFFFFLL;
  }
  return 0LL;
}
