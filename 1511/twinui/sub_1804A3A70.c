/*
 * XREFs of sub_1804A3A70 @ 0x1804A3A70
 * Callers:
 *     sub_1804A2010 @ 0x1804A2010 (sub_1804A2010.c)
 *     sub_1804A39C0 @ 0x1804A39C0 (sub_1804A39C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804A3A70(__int64 a1)
{
  void *v2; // rcx
  HRESULT result; // eax

  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    result = DwmUnregisterThumbnail(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 52) )
  {
    result = SHELL32_901(13LL);
    *(_BYTE *)(a1 + 52) = 0;
  }
  return result;
}
