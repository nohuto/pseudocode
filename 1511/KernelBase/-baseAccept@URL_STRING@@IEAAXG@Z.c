/*
 * XREFs of ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180024A64
 * Callers:
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x180002498 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023D2C (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023F30 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

void __fastcall URL_STRING::baseAccept(URL_STRING *this, __int16 a2)
{
  __int16 v3; // r8
  unsigned int v4; // eax
  unsigned int v5; // ecx
  HLOCAL v6; // rax
  HLOCAL v7; // rdi
  int v8; // eax

  if ( *((_DWORD *)this + 11) && a2 == 92 )
    v3 = 47;
  else
    v3 = a2;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)((*((_DWORD *)this + 1))++ - 1)) = v3;
  v4 = *((_DWORD *)this + 1);
  v5 = *((_DWORD *)this + 6);
  if ( v4 > v5 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v4 - 1;
    }
    else
    {
      v6 = LocalAlloc(0x40u, 4LL * v5);
      v7 = v6;
      if ( v6 )
      {
        memcpy_0(v6, *((const void **)this + 72), 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        v8 = 2 * *((_DWORD *)this + 6);
        *((_QWORD *)this + 72) = v7;
        *((_DWORD *)this + 6) = v8;
      }
      else
      {
        --*((_DWORD *)this + 1);
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
