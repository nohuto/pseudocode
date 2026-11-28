/*
 * XREFs of FreeContextDataBlock @ 0x1C021D570
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C00544F0 (EfsGenerateEncryptionContext.c)
 *     EfsCleanup @ 0x1C021DB90 (EfsCleanup.c)
 *     EfsDeleteContextOnError @ 0x1C021DC10 (EfsDeleteContextOnError.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0220650 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptStream @ 0x1C02215F8 (EfsDecryptStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FreeContextDataBlock(PVOID *a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // eax
  void *v4; // rcx

  v2 = *(unsigned int **)*a1;
  if ( v2 )
  {
    v3 = v2[1];
    if ( (v3 == 26126 || v3 == 26128 || v3 == 536897040 || v3 == 1073767952) && v2[14] == 1 )
    {
      v4 = (void *)*((_QWORD *)v2 + 8);
      if ( v4 )
        BCryptDestroyKey(v4);
    }
    memset(v2 + 14, 0, *v2 - 63LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v2 + 6), v2);
  }
  ExFreePoolWithTag(*a1, 0x6D736645u);
  *a1 = 0LL;
}
