/*
 * XREFs of ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18001E6E0
 * Callers:
 *     ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0@Z @ 0x18001E6B4 (--$_Construct@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXPEBE0@Z.c)
 * Callees:
 *     ?_Grow_to@?$vector@EV?$allocator@E@std@@@std@@IEBA_K_K@Z @ 0x18001E800 (-_Grow_to@-$vector@EV-$allocator@E@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$rotate@PEAE@std@@YAPEAEPEAE00@Z @ 0x1800C0078 (--$rotate@PEAE@std@@YAPEAEPEAE00@Z.c)
 */

void __fastcall std::vector<unsigned char>::_Insert<unsigned char const *>(
        __int64 a1,
        const void *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  const void *v5; // r15
  size_t v7; // rdi
  char *v8; // rcx
  size_t v9; // rax
  size_t v10; // r14
  char *v11; // rsi
  size_t v12; // r15
  char *v13; // rax
  char *v14; // rax
  size_t v15; // rdi
  void *v17; // [rsp+70h] [rbp+18h]

  v5 = a2;
  v7 = a4 - a3;
  if ( a4 != a3 )
  {
    v8 = *(char **)(a1 + 8);
    if ( *(_QWORD *)(a1 + 16) - (_QWORD)v8 >= v7 )
    {
      memmove(v8, a3, a4 - a3);
      std::rotate<unsigned char *>(a2, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 8) + v7);
      *(_QWORD *)(a1 + 8) += v7;
    }
    else
    {
      if ( *(_QWORD *)a1 - (_QWORD)v8 - 1LL < v7 )
        JsonThrowLengthError("vector<T> too long");
      v9 = std::vector<unsigned char>::_Grow_to(a1, &v8[v7 - *(_QWORD *)a1]);
      v10 = v9;
      v11 = 0LL;
      v17 = 0LL;
      if ( v9 )
      {
        v11 = (char *)operator new(v9);
        v17 = v11;
        if ( !v11 )
          std::_Xbad_alloc();
        v5 = a2;
      }
      try
      {
        v12 = (size_t)v5 - *(_QWORD *)a1;
        v13 = (char *)memmove(v11, *(const void **)a1, v12);
        v14 = (char *)memmove(&v13[v12], a3, v7);
        memmove(&v14[v7], a2, *(_QWORD *)(a1 + 8) - (_QWORD)a2);
      }
      catch ( ... )
      {
        operator delete(v17);
        throw;
      }
      v15 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v11[v10];
      *(_QWORD *)(a1 + 8) = &v11[v15];
      *(_QWORD *)a1 = v11;
    }
  }
}
