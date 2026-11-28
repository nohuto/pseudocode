/*
 * XREFs of ?overflow@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHH@Z @ 0x180278030
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x1800A91EC (--$_Allocate@D@std@@YAPEAD_KPEAD@Z.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1800A9250 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x180279B90 (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::overflow(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  size_t v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // r14d
  char *v10; // rdi
  void *v11; // r15
  _QWORD *v12; // rax
  bool v13; // zf
  _QWORD *v14; // rax
  char *v15; // rcx
  int v16; // r14d
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r10
  char *v20; // rcx

  if ( a2 == -1 )
    return 0LL;
  v5 = **(_QWORD **)(a1 + 64);
  if ( v5 && v5 < v5 + **(int **)(a1 + 88) )
    goto LABEL_28;
  if ( (*(_BYTE *)(a1 + 116) & 2) == 0 )
    return 0xFFFFFFFFLL;
  v6 = **(_QWORD **)(a1 + 64);
  if ( v6 )
    v7 = v6 + **(int **)(a1 + 88) - **(_QWORD **)(a1 + 24);
  else
    v7 = 0LL;
  v8 = v7 >> 1;
  v9 = v7;
  if ( v7 >> 1 < 0x100 )
    v8 = 256LL;
  v10 = 0LL;
  v11 = **(void ***)(a1 + 24);
  if ( v8 )
  {
    do
    {
      if ( -1LL - v8 >= v7 )
        break;
      v8 >>= 1;
    }
    while ( v8 );
    if ( v8 )
    {
      v9 = v8 + v7;
      v10 = (char *)std::_Allocate<char>(v8 + v7);
    }
  }
  if ( v7 )
    std::char_traits<char>::copy(v10, v11, v7);
  if ( *(_BYTE *)(a1 + 112) )
    operator delete(v11);
  *(_BYTE *)(a1 + 112) = 1;
  if ( v7 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 104) += v10 - (_BYTE *)v11;
    v15 = &v10[*(_QWORD *)v5 - (_QWORD)v11];
    v16 = v9 - (*(_DWORD *)v5 - (_DWORD)v11);
    v17 = **(_DWORD **)(a1 + 64) - *(_DWORD *)v5;
    v18 = **(_QWORD **)(a1 + 56);
    v19 = **(_QWORD **)(a1 + 24);
    *(_QWORD *)v5 = v15;
    **(_QWORD **)(a1 + 64) = v15;
    **(_DWORD **)(a1 + 88) = v16;
    **(_DWORD **)(a1 + 88) -= v17;
    **(_QWORD **)(a1 + 64) += v17;
    if ( (*(_BYTE *)(a1 + 116) & 1) != 0 )
    {
      v20 = &v10[(int)v18 - (int)v19];
      v5 = (unsigned int)**(_QWORD **)(a1 + 64) - (unsigned int)v20 + 1;
      **(_QWORD **)(a1 + 24) = v10;
      **(_QWORD **)(a1 + 56) = v20;
      **(_DWORD **)(a1 + 80) = v5;
      goto LABEL_28;
    }
    **(_QWORD **)(a1 + 24) = v10;
    v14 = *(_QWORD **)(a1 + 56);
LABEL_27:
    *v14 = 0LL;
    **(_DWORD **)(a1 + 80) = (_DWORD)v10;
    goto LABEL_28;
  }
  v12 = *(_QWORD **)(a1 + 32);
  *(_QWORD *)(a1 + 104) = v10;
  *v12 = v10;
  **(_QWORD **)(a1 + 64) = v10;
  **(_DWORD **)(a1 + 88) = v9;
  v13 = (*(_BYTE *)(a1 + 116) & 1) == 0;
  **(_QWORD **)(a1 + 24) = v10;
  v14 = *(_QWORD **)(a1 + 56);
  if ( v13 )
    goto LABEL_27;
  *v14 = v10;
  **(_DWORD **)(a1 + 80) = 1;
LABEL_28:
  LOBYTE(v5) = a2;
  std::streambuf::sputc(a1, v5);
  return a2;
}
