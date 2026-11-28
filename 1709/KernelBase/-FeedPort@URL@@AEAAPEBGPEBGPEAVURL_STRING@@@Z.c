/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180080CCC
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180005F74 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180047D14 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B4670 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800482E0 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180080D68 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 */

unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  unsigned __int16 *v5; // rsi
  const unsigned __int16 *v6; // rdx
  int v8; // eax

  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  v5 = URL::FeedUntil((URL *)0x23, a2, a3, 47, 0x5Cu, 0x23u, 0x3Fu);
  if ( (*((_DWORD *)this + 6) & 0x8000000) != 0 )
    goto LABEL_6;
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      v6 = L":21";
      break;
    case 2:
      v6 = L":80";
      break;
    case 3:
      v6 = L":70";
      break;
    case 0xB:
      v6 = L":443";
      break;
    default:
      goto LABEL_6;
  }
  if ( !URL_STRING::CompareMarkWith(a3, v6) )
  {
    v8 = *((_DWORD *)a3 + 2);
    if ( !v8 )
      return v5;
    *((_DWORD *)a3 + 1) = v8;
  }
LABEL_6:
  *((_DWORD *)a3 + 2) = 0;
  return v5;
}
