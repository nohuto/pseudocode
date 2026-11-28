/*
 * XREFs of TxfFreeAllTopsVersionsOnShutdown @ 0x1C01F2630
 * Callers:
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 * Callees:
 *     TxfFreeVersionInTopsStream @ 0x1C01F2990 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeAllTopsVersionsOnShutdown(__int64 a1)
{
  volatile signed __int32 **v2; // rdi
  volatile signed __int32 *v3; // rax

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1176LL), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v2 = (volatile signed __int32 **)(a1 + 376);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (volatile signed __int32 *)v2 )
      break;
    _InterlockedOr(v3 - 10, 0x2000u);
    TxfFreeVersionInTopsStream(a1, 0, (_DWORD)v3 - 48, 0, 0, 1u);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1176LL));
}
