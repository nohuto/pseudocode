/*
 * XREFs of ??1?$unordered_multimap@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x180105340
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$2 @ 0x18008EA31 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>(
        __int64 a1)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rcx
  char *v5; // rbx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(char ***)(a1 + 8);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 != *(char **)(a1 + 8) )
  {
    do
    {
      v5 = *(char **)v4;
      std::_Deallocate(v4, 1uLL, 0x28uLL);
      v4 = v5;
    }
    while ( v5 != *(char **)(a1 + 8) );
  }
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x28uLL);
}
