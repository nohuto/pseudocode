/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18000238C (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023D2C (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023F30 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024330 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024508 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800245E0 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024744 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180024920 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180024C1C (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A1D18 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A1ED8 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180024A64 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800251EC (-IsSafe@@YAHGG@Z.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005BEAC (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x18009B128 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int16 v2; // si
  __int16 v4; // bp
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __int16 v9; // dx
  __int16 v10; // r8
  HLOCAL v11; // rax
  HLOCAL v12; // rsi
  int v13; // eax
  __int16 v14; // dx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // ax
  __int16 v17; // r8
  URL_STRING *v18; // rcx

  v2 = a2;
  if ( a2 <= 0x20u )
  {
    if ( !*((_DWORD *)this + 3) )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
  }
  v4 = 47;
  v5 = *((_DWORD *)this + 10) - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( a2 == 32 && v6 == 1 )
      {
        URL_STRING::baseAccept(this, 37);
        URL_STRING::baseAccept(this, 50);
        v9 = 48;
LABEL_13:
        URL_STRING::baseAccept(this, v9);
        return;
      }
    }
    else if ( a2 != 47 )
    {
      if ( a2 == 92 && *((_DWORD *)this + 11) )
      {
LABEL_7:
        if ( v2 == 92 )
          goto LABEL_9;
        goto LABEL_8;
      }
      v10 = 37;
      if ( a2 <= 0xFFu && !(unsigned int)IsSafe(a2, 9u) || v2 == v10 && (*((_DWORD *)this + 9) & 0x1000) != 0 )
      {
        URL_STRING::baseAccept(this, v10);
        URL_STRING::baseAccept(this, a0123456789abcd[(unsigned __int8)v2 >> 4]);
        v9 = a0123456789abcd[v2 & 0xF];
        goto LABEL_13;
      }
    }
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (unsigned int)IsSafe(a2, 2u) )
    {
      v15 = *((_WORD *)this + 28);
      if ( !v15 )
      {
        *((_WORD *)this + 28) = v2;
        return;
      }
      HexToWord(v15);
      v16 = HexToWord(v2);
      v2 = v16 + v17;
      URL_STRING::TrackWhiteSpace(this, v16 + v17);
      *((_DWORD *)this + 12) = 0;
      if ( v2 == 92 )
      {
        if ( *((_DWORD *)this + 11) )
        {
          *((_DWORD *)this + 11) = 0;
          URL_STRING::baseAccept(v18, 92);
          *((_DWORD *)this + 11) = 1;
          return;
        }
        goto LABEL_8;
      }
    }
    else
    {
      URL_STRING::baseAccept(this, 37);
      v14 = *((_WORD *)this + 28);
      if ( v14 )
        URL_STRING::baseAccept(this, v14);
      *((_DWORD *)this + 12) = 0;
    }
  }
  else if ( a2 == 37 )
  {
    *((_DWORD *)this + 12) = 1;
    *((_WORD *)this + 28) = 0;
    return;
  }
  if ( *((_DWORD *)this + 11) )
    goto LABEL_7;
LABEL_8:
  v4 = v2;
LABEL_9:
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)((*((_DWORD *)this + 1))++ - 1)) = v4;
  v7 = *((_DWORD *)this + 1);
  v8 = *((_DWORD *)this + 6);
  if ( v7 > v8 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v7 - 1;
    }
    else
    {
      v11 = LocalAlloc(0x40u, 4LL * v8);
      v12 = v11;
      if ( v11 )
      {
        memcpy_0(v11, *((const void **)this + 72), 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        v13 = 2 * *((_DWORD *)this + 6);
        *((_QWORD *)this + 72) = v12;
        *((_DWORD *)this + 6) = v13;
      }
      else
      {
        --*((_DWORD *)this + 1);
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
