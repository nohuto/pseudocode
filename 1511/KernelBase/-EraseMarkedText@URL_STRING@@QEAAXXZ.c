/*
 * XREFs of ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x1800A1BD0
 * Callers:
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x1800022EC (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024330 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::EraseMarkedText(URL_STRING *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 1) = v1;
  }
}
