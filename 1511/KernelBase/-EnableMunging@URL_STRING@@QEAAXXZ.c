/*
 * XREFs of ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180024B1C
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18000238C (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023D2C (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024330 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024508 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A1D18 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A1ED8 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::EnableMunging(URL_STRING *this)
{
  bool v1; // zf
  int v2; // edx
  int v3; // eax

  v1 = (*((_BYTE *)this + 28) & 1) == 0;
  *((_DWORD *)this + 10) = 0;
  if ( (v1 || (*((_DWORD *)this + 9) & 0x4000000) == 0)
    && (!*((_DWORD *)this + 4) && !*((_DWORD *)this + 5) || (*((_DWORD *)this + 9) & 0x22000000) == 0) )
  {
    v2 = *((_DWORD *)this + 9);
    if ( (v2 & 0x10000000) != 0 )
    {
      *((_DWORD *)this + 10) = 1;
    }
    else if ( (v2 & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 10) = 2;
    }
    else
    {
      v3 = 0;
      if ( (v2 & 0x4000000) != 0 )
        v3 = 3;
      *((_DWORD *)this + 10) = v3;
    }
  }
}
