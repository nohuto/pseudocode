/*
 * XREFs of TxfLookupAclForTransaction @ 0x1C0027FA4
 * Callers:
 *     TxfAccessCheck @ 0x1C00DE330 (TxfAccessCheck.c)
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 */

void __fastcall TxfLookupAclForTransaction(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax

  v9 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL), 1u);
  v10 = *(_QWORD *)(a3 + 296);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 && a2 != *(_QWORD *)(v11 + 232) )
  {
    v12 = v10 + 88;
    if ( *(_QWORD *)v12 == v12 )
      v9 = *(_DWORD *)(a3 + 248);
    else
      v9 = *(_DWORD *)(*(_QWORD *)v12 + 72LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  if ( v9 )
  {
    v13 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), v9);
    *a5 = v13;
    *a4 = v13 + 28;
  }
}
