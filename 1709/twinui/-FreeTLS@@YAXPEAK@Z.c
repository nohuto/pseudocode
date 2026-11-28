/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x1800B722C
 * Callers:
 *     DllMain @ 0x1800F647C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *pdwTls)
{
  if ( *pdwTls != -1 )
  {
    TlsFree(*pdwTls);
    *pdwTls = -1;
  }
}
