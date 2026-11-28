/*
 * XREFs of ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180034BA0
 * Callers:
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1800044C8 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180033ED4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180034090 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

void __fastcall URL_STRING::baseAccept(URL_STRING *this, __int16 a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx
  HLOCAL v5; // rax
  HLOCAL v6; // rdi
  int v7; // eax

  if ( *((_DWORD *)this + 11) && a2 == 92 )
    a2 = 47;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)((*((_DWORD *)this + 1))++ - 1)) = a2;
  v3 = *((_DWORD *)this + 1);
  v4 = *((_DWORD *)this + 6);
  if ( v3 > v4 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v3 - 1;
    }
    else
    {
      v5 = LocalAlloc(0x40u, 4LL * v4);
      v6 = v5;
      if ( v5 )
      {
        memcpy_0(v5, *((const void **)this + 72), 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        v7 = 2 * *((_DWORD *)this + 6);
        *((_QWORD *)this + 72) = v6;
        *((_DWORD *)this + 6) = v7;
      }
      else
      {
        --*((_DWORD *)this + 1);
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
