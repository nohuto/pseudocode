/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180038610
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800344E4 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800360C0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800375C0 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x180038778 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18003882C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, BOOL a2)
{
  HDSA *v4; // rcx
  __int64 (__fastcall *v5)(HDSA *); // rax
  int v6; // edi
  int v7; // esi
  CCollapsingClient *v8; // rcx
  CCollapsingClient *v9; // rdi
  bool v10; // zf
  char *v11; // [rsp+20h] [rbp-10h] BYREF
  HDSA **v12; // [rsp+28h] [rbp-8h]

  ++*((_DWORD *)this + 22);
  *((_DWORD *)this + 24) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  v12 = 0LL;
  v11 = (char *)this + 64;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v11) )
  {
    v4 = v12[1];
    v5 = (__int64 (__fastcall *)(HDSA *))*((_QWORD *)*v4 + 6);
    if ( v5 == FileSystemInterruptSource::Flush )
      FileSystemInterruptSource::Flush(v4);
    else
      v5(v4);
  }
  v6 = 0;
  do
  {
    v7 = 0;
    v11 = (char *)this + 80;
    v12 = 0LL;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v11) )
    {
      if ( v12 )
        v8 = (CCollapsingClient *)(v12 + 1);
      else
        v8 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v8, 1) )
        v7 = 1;
    }
    ++v6;
  }
  while ( v7 && v6 < 10 );
  v12 = 0LL;
  v11 = (char *)this + 72;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v11) )
  {
    v9 = (CCollapsingClient *)v12;
    if ( v12 )
      v9 = (CCollapsingClient *)(v12 + 1);
    CCollapsingClient::Flush(v9, a2);
    if ( (*((_DWORD *)v9 + 23) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v10 = (*((_DWORD *)this + 22))-- == 1;
  if ( v10 && !a2 && *((_DWORD *)this + 23) )
    CChangeNotify::_FreshenUp((HWND *)this);
  else
    CChangeNotify::SetFlush(this, 3LL);
}
