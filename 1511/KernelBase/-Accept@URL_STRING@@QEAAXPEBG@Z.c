/*
 * XREFs of ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180024C1C
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024744 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, const unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v4; // di

  v3 = L"file";
  v4 = 102;
  do
  {
    URL_STRING::Accept(this, v4);
    v4 = *++v3;
  }
  while ( *v3 );
}
