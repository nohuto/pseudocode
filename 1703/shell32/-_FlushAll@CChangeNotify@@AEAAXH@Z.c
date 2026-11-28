/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18005B1B0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x180057690 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x180058ACC (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180059F68 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x18005B104 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005B2D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18005B358 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800B5768 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, unsigned int a2)
{
  _QWORD *v4; // rdi
  HDSA *v5; // rcx
  void (*v6)(void); // rax
  int v7; // edi
  int v8; // esi
  __int64 (__fastcall ***v9)(CCollapsingClient *__hidden); // rcx
  bool v10; // zf
  char *v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  ++*((_DWORD *)this + 22);
  *((_DWORD *)this + 24) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  v4 = 0LL;
  while ( 1 )
  {
    if ( v4 )
    {
      v4 = (_QWORD *)*v4;
      goto LABEL_4;
    }
    if ( this == (CChangeNotify *)-64LL )
      break;
    v4 = (_QWORD *)*((_QWORD *)this + 8);
LABEL_4:
    if ( !v4 )
      break;
    v5 = (HDSA *)v4[1];
    v6 = (void (*)(void))*((_QWORD *)*v5 + 6);
    if ( (char *)v6 == (char *)FileSystemInterruptSource::Flush )
      FileSystemInterruptSource::Flush(v5);
    else
      v6();
  }
  v7 = 0;
  do
  {
    v8 = 0;
    v11 = (char *)this + 80;
    v12 = 0LL;
    while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v11) )
    {
      if ( v12 )
        v9 = (__int64 (__fastcall ***)(CCollapsingClient *__hidden))(v12 + 8);
      else
        v9 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v9, 1u) )
        v8 = 1;
    }
    ++v7;
  }
  while ( v8 && v7 < 10 );
  CChangeNotify::_FlushClients(this, a2);
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v10 = (*((_DWORD *)this + 22))-- == 1;
  if ( v10 && !a2 && *((_DWORD *)this + 23) )
    CChangeNotify::_FreshenUp((HWND *)this);
  else
    CChangeNotify::SetFlush(this, 3LL);
}
