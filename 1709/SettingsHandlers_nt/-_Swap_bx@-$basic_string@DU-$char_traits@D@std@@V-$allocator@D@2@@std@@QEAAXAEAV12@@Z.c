/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18023AC98
 * Callers:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x18023A574 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x18023A620 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$p_ea_18023A620.c)
 * Callees:
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 */

void *__fastcall std::string::_Swap_bx(char *Src, void **a2)
{
  void *result; // rax
  void *v5; // r8
  void *v6; // rsi
  __int64 v7; // rdx
  char *v8; // r8
  signed __int64 v9; // rdi
  char v10; // cl
  void *v11; // rsi

  if ( *((_QWORD *)Src + 3) < 0x10uLL )
  {
    if ( (unsigned __int64)a2[3] >= 0x10 )
    {
      v11 = *a2;
      if ( *((_QWORD *)Src + 2) != -1LL )
        result = memcpy_0(a2, Src, *((_QWORD *)Src + 2) + 1LL);
      *(_QWORD *)Src = v11;
    }
    else if ( Src != (char *)a2 )
    {
      result = Src + 16;
      v7 = Src + 16 >= Src ? 0x10 : 0;
      if ( Src <= Src + 16 )
      {
        v8 = Src;
        v9 = (char *)a2 - Src;
        do
        {
          v10 = *v8;
          *v8 = v8[v9];
          (v8++)[v9] = v10;
          result = (void *)(v8 - Src);
        }
        while ( v8 - Src != v7 );
      }
    }
  }
  else if ( (unsigned __int64)a2[3] < 0x10 )
  {
    v6 = *(void **)Src;
    if ( a2[2] != (void *)-1LL )
      result = memcpy_0(Src, a2, (size_t)a2[2] + 1);
    *a2 = v6;
  }
  else
  {
    result = *a2;
    v5 = *(void **)Src;
    *(_QWORD *)Src = *a2;
    *a2 = v5;
  }
  return result;
}
