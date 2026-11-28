/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18000800C
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180033DB8 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180033EC4 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A0EA0 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x1800080EC (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800344B4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x1800A0D58 (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 */

const unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  const unsigned __int16 *v5; // rsi
  const unsigned __int16 *v6; // rdx

  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  v5 = URL::FeedUntil((URL *)0x23, a2, a3, 0x2Fu, 0x5Cu, 0x23u, 0x3Fu);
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
    URL_STRING::EraseMarkedText(a3);
    return v5;
  }
LABEL_6:
  *((_DWORD *)a3 + 2) = 0;
  return v5;
}
