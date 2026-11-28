/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180005C50 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180033ED4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180034090 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034488 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034670 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034748 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034894 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180034A78 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180034D48 (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B2584 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B2744 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800044B0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180034BA0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180035244 (-IsSafe@@YAHGG@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     ?HexToWord@@YAGG@Z @ 0x180066F8C (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int16 v2; // si
  __int16 v4; // bp
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __int16 v9; // r9
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  __int16 v12; // dx
  URL_STRING *v13; // rcx
  HLOCAL v14; // rax
  HLOCAL v15; // rsi
  int v16; // eax
  __int16 v17; // dx
  __int16 v18; // dx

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
        v17 = 48;
LABEL_39:
        URL_STRING::baseAccept(this, v17);
        return;
      }
    }
    else if ( a2 != 47 )
    {
      if ( a2 == 92 && *((_DWORD *)this + 11) )
        goto LABEL_10;
      v9 = 37;
      if ( a2 <= 0xFFu && !(unsigned int)IsSafe(a2, 9u) || v2 == v9 && (*((_DWORD *)this + 9) & 0x1000) != 0 )
      {
        URL_STRING::baseAccept(this, v9);
        URL_STRING::baseAccept(this, a0123456789abcd_0[(unsigned __int8)v2 >> 4]);
        v17 = a0123456789abcd_0[v2 & 0xF];
        goto LABEL_39;
      }
    }
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (unsigned int)IsSafe(a2, 2u) )
    {
      v10 = *((_WORD *)this + 28);
      if ( !v10 )
      {
        *((_WORD *)this + 28) = v2;
        return;
      }
      HexToWord(v10);
      v11 = HexToWord(v2);
      v2 = v11 + v12;
      URL_STRING::TrackWhiteSpace(this, v11 + v12);
      *((_DWORD *)this + 12) = 0;
      if ( v2 == 92 )
      {
        if ( *((_DWORD *)this + 11) )
        {
          *((_DWORD *)this + 11) = 0;
          URL_STRING::baseAccept(v13, 92);
          *((_DWORD *)this + 11) = 1;
          return;
        }
        goto LABEL_7;
      }
    }
    else
    {
      URL_STRING::baseAccept(this, 37);
      v18 = *((_WORD *)this + 28);
      if ( v18 )
        URL_STRING::baseAccept(this, v18);
      *((_DWORD *)this + 12) = 0;
    }
  }
  else if ( a2 == 37 )
  {
    *((_DWORD *)this + 12) = 1;
    *((_WORD *)this + 28) = 0;
    return;
  }
  if ( !*((_DWORD *)this + 11) )
  {
LABEL_7:
    v4 = v2;
    goto LABEL_8;
  }
LABEL_10:
  if ( v2 != 92 )
    goto LABEL_7;
LABEL_8:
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
      v14 = LocalAlloc(0x40u, 4LL * v8);
      v15 = v14;
      if ( v14 )
      {
        memcpy_0(v14, *((const void **)this + 72), 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        v16 = 2 * *((_DWORD *)this + 6);
        *((_QWORD *)this + 72) = v15;
        *((_DWORD *)this + 6) = v16;
      }
      else
      {
        --*((_DWORD *)this + 1);
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
