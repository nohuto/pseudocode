/*
 * XREFs of FreeContextDataBlock @ 0x1C01ECE60
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C004D280 (EfsGenerateEncryptionContext.c)
 *     EfsCleanup @ 0x1C01ED340 (EfsCleanup.c)
 *     EfsDeleteContextOnError @ 0x1C01ED3C0 (EfsDeleteContextOnError.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C01EEAAC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptStream @ 0x1C01EF934 (EfsDecryptStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FreeContextDataBlock(PVOID *a1)
{
  unsigned int *v2; // rbx
  void *v3; // rcx

  v2 = *(unsigned int **)*a1;
  if ( v2 )
  {
    if ( ((v2[1] - 26126) & 0xFFFFFFFD) == 0 && v2[14] == 1 )
    {
      v3 = (void *)*((_QWORD *)v2 + 8);
      if ( v3 )
        BCryptDestroyKey(v3);
    }
    memset(v2 + 14, 0, *v2 - 63LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v2 + 6), v2);
  }
  ExFreePoolWithTag(*a1, 0x6D736645u);
  *a1 = 0LL;
}
