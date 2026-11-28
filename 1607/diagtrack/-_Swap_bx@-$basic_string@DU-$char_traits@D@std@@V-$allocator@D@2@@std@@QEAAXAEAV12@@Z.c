/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18007F418
 * Callers:
 *     ?shrink_to_fit@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18007F864 (-shrink_to_fit@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 * Callees:
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18004CE38 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

char *__fastcall std::string::_Swap_bx(unsigned __int64 a1, char **a2)
{
  _QWORD *v3; // rdi
  char *result; // rax
  char *v5; // r8
  char *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  char *v9; // rsi
  char v10; // cl
  char *v11; // rbx

  v3 = (_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 24) < 0x10uLL )
  {
    if ( (unsigned __int64)a2[3] >= 0x10 )
    {
      v11 = *a2;
      result = (char *)std::char_traits<char>::copy(a2, (const void *)a1, *(_QWORD *)(a1 + 16) + 1LL);
      *v3 = v11;
    }
    else if ( (char **)a1 != a2 )
    {
      result = (char *)(a1 + 16);
      v7 = 16LL;
      if ( a1 > a1 + 16 )
        v7 = 0LL;
      if ( v7 )
      {
        v8 = -(__int64)a1;
        v9 = (char *)a2 - a1;
        do
        {
          v10 = *(_BYTE *)v3;
          *(_BYTE *)v3 = *((_BYTE *)v3 + (_QWORD)v9);
          *((_BYTE *)v3 + (_QWORD)v9) = v10;
          v3 = (_QWORD *)((char *)v3 + 1);
          result = (char *)v3 + v8;
        }
        while ( (_QWORD *)((char *)v3 + v8) != (_QWORD *)v7 );
      }
    }
  }
  else if ( (unsigned __int64)a2[3] < 0x10 )
  {
    v6 = *(char **)a1;
    result = (char *)std::char_traits<char>::copy((void *)a1, a2, (size_t)(a2[2] + 1));
    *a2 = v6;
  }
  else
  {
    result = *a2;
    v5 = *(char **)a1;
    *(_QWORD *)a1 = *a2;
    *a2 = v5;
  }
  return result;
}
