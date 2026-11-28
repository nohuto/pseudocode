/*
 * XREFs of ??$make_unique@$$BY0A@PEAX@std@@YA?AV?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@0@_K@Z @ 0x18004F870
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004BB8 (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     memset @ 0x18005187C (memset.c)
 *     ??_U@YAPEAX_K@Z @ 0x180052364 (--_U@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<void * [0]>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = saturated_mul(a2, 8uLL);
  v4 = operator new[](v3);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
