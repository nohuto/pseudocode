/*
 * XREFs of MimeOleInetDateToFileTime @ 0x1800EBA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MimeOleInetDateToFileTime(__int64 a1, _DWORD *a2)
{
  int v2; // rax^4

  v2 = MEMORY[0x7FFE0018];
  *a2 = MEMORY[0x7FFE0014];
  a2[1] = v2;
  return 2147942527LL;
}
