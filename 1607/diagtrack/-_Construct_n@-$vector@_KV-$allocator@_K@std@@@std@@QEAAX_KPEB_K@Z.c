/*
 * XREFs of ?_Construct_n@?$vector@_KV?$allocator@_K@std@@@std@@QEAAX_KPEB_K@Z @ 0x18003D78C
 * Callers:
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_K@Z @ 0x18003D81C (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_K@Z.c)
 * Callees:
 *     ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@IEAA_N_K@Z @ 0x18003D724 (-_Buy@-$vector@_KV-$allocator@_K@std@@@std@@IEAA_N_K@Z.c)
 */

char __fastcall std::vector<unsigned __int64>::_Construct_n(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r8
  unsigned __int64 v8; // rdx
  _QWORD *i; // rcx

  LOBYTE(v6) = std::vector<unsigned __int64>::_Buy(a1, a2, (bool)a3);
  if ( (_BYTE)v6 )
  {
    try
    {
      v7 = (_QWORD *)*a1;
      v8 = a2;
      for ( i = (_QWORD *)*a1; v8; --v8 )
        *i++ = *a3;
      v6 = &v7[a2];
      a1[1] = v6;
    }
    catch ( ... )
    {
      std::vector<unsigned __int64>::_Tidy(a1);
      throw;
    }
  }
  return (char)v6;
}
