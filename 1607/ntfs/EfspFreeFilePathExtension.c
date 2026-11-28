/*
 * XREFs of EfspFreeFilePathExtension @ 0x1C0208148
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspFreeFilePathExtension(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0x54736645u);
}
