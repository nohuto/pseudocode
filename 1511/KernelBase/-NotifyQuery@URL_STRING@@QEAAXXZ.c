/*
 * XREFs of ?NotifyQuery@URL_STRING@@QEAAXXZ @ 0x180024B84
 * Callers:
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023D2C (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::NotifyQuery(URL_STRING *this)
{
  if ( !*((_DWORD *)this + 4) )
    *((_DWORD *)this + 4) = *((_DWORD *)this + 1);
}
