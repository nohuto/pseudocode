/*
 * XREFs of UrlpFreeContext @ 0x1C01F7F78
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01F72D0 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x1C01F84DC (UrlpTransferString.c)
 * Callees:
 *     <none>
 */

void __fastcall UrlpFreeContext(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 40);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
