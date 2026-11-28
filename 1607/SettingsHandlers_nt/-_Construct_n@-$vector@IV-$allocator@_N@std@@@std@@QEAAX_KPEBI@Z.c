/*
 * XREFs of ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x18012D608
 * Callers:
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x180126C48 (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x18024469C (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::_Construct_n(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  _DWORD *v7; // r8
  __int64 v8; // rcx
  _DWORD *i; // rdx

  result = std::vector<int>::_Buy(a1, a2);
  if ( (_BYTE)result )
  {
    try
    {
      v7 = (_DWORD *)*a1;
      v8 = a2;
      for ( i = (_DWORD *)*a1; v8; --v8 )
        *i++ = *a3;
      result = (__int64)&v7[a2];
      a1[1] = result;
    }
    catch ( ... )
    {
      std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)a1);
      throw;
    }
  }
  return result;
}
