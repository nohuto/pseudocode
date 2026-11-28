/*
 * XREFs of std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1801030D8
 * Callers:
 *     ??0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1801035B8 (--0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18010CB74 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 * Callees:
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18001EF24 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180021E48 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

unsigned __int64 __fastcall std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // r14
  _BYTE *v5; // rcx
  char *v6; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r15
  __int64 v9; // r14
  unsigned __int64 v10; // rbx

  v4 = (char *)a1[1];
  v5 = (_BYTE *)*a1;
  v6 = (char *)(v4 - v5);
  result = a1[2] - (_QWORD)v5;
  if ( a2 <= result )
  {
    if ( a2 <= (unsigned __int64)v6 )
    {
      if ( (char *)a2 == v6 )
        return result;
      result = (unsigned __int64)&v5[a2];
    }
    else
    {
      v10 = a2 - (_QWORD)v6;
      memset(v4, 0, a2 - (_QWORD)v6);
      result = (unsigned __int64)&v4[v10];
    }
    a1[1] = result;
  }
  else
  {
    v8 = std::vector<unsigned char>::_Calculate_growth(a1, a2);
    v9 = (__int64)std::_Allocate(v8, 1uLL);
    try
    {
      memset(&v6[v9], 0, a2 - (_QWORD)v6);
      memmove((void *)v9, (const void *)*a1, a1[1] - *a1);
    }
    catch ( ... )
    {
      std::_Deallocate((char *)v9, v8, 1uLL);
      throw;
    }
    return std::vector<unsigned char>::_Change_array((__int64)a1, v9, a2, v8);
  }
  return result;
}
