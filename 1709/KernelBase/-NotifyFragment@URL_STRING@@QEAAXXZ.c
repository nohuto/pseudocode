/*
 * XREFs of ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x180008048
 * Callers:
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180047870 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180048408 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL_STRING::NotifyFragment(URL_STRING *this)
{
  if ( !*((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 5) = *((_DWORD *)this + 1);
    URL_STRING::baseAccept(this, 0x23u);
  }
}
