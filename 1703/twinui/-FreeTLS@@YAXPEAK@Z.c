/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x180017F70
 * Callers:
 *     DllMain @ 0x180126E3C (DllMain.c)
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
