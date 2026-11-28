/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803A348C
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1803A3780 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1803A2CD0 (--$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x1803A7198 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::operator=(__int64 a1, char **a2)
{
  char *v4; // r9
  __int64 v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // r10
  char *v8; // rax
  char *v9; // rdi
  size_t v10; // rbx
  size_t v11; // rdi

  if ( (char **)a1 != a2 )
  {
    v4 = *a2;
    v5 = (__int64)a2[1];
    if ( v4 == (char *)v5 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
      return a1;
    }
    v6 = *(void **)a1;
    v7 = *(_QWORD *)(a1 + 8) - (_QWORD)v6;
    if ( v5 - (__int64)v4 <= v7 )
    {
      std::_Copy_impl<unsigned char *,unsigned char *>(v4, v5, v6);
      v8 = (char *)(*(_QWORD *)a1 + a2[1] - *a2);
LABEL_8:
      *(_QWORD *)(a1 + 8) = v8;
      return a1;
    }
    if ( (unsigned __int64)(v5 - (_QWORD)v4) <= *(_QWORD *)(a1 + 16) - (_QWORD)v6 )
    {
      v9 = &v4[v7];
      std::_Copy_impl<unsigned char *,unsigned char *>(v4, (__int64)&v4[v7], v6);
      v10 = a2[1] - v9;
      v8 = (char *)memmove(*(void **)(a1 + 8), v9, v10) + v10;
      goto LABEL_8;
    }
    if ( v6 )
      operator delete(v6);
    if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, a2[1] - *a2) )
    {
      try
      {
        v11 = a2[1] - *a2;
        *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *a2, v11) + v11;
      }
      catch ( ... )
      {
        std::vector<HWND__ *>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
