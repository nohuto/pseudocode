/*
 * XREFs of UrlpFreeContext @ 0x1C01E6F10
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01E6260 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x1C01E746C (UrlpTransferString.c)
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
