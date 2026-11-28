/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800C727C (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800FC9B0 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800FDEB0 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800FF2A4 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x180100414 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1801004D0 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, int a2)
{
  __int64 **v4; // rdi
  __int64 (__fastcall *v5)(HDSA *); // rbp
  int v6; // edi
  int v7; // esi
  __int64 (__fastcall ***v8)(CCollapsingClient *__hidden); // rcx
  bool v9; // zf
  char *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]

  ++*((_DWORD *)this + 22);
  *((_DWORD *)this + 24) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  v4 = 0LL;
  while ( 1 )
  {
    if ( v4 )
    {
      v4 = (__int64 **)*v4;
      goto LABEL_4;
    }
    if ( this == (CChangeNotify *)-64LL )
      break;
    v4 = (__int64 **)*((_QWORD *)this + 8);
LABEL_4:
    if ( !v4 )
      break;
    v5 = *(__int64 (__fastcall **)(HDSA *))(*v4[1] + 48);
    if ( v5 == CLocalInterruptSource::Flush )
      CLocalInterruptSource::Flush((HDSA *)v4[1]);
    else
      v5((HDSA *)v4[1]);
  }
  v6 = 0;
  do
  {
    v7 = 0;
    v10 = (char *)this + 80;
    v11 = 0LL;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v10) )
    {
      if ( v11 )
        v8 = (__int64 (__fastcall ***)(CCollapsingClient *__hidden))(v11 + 8);
      else
        v8 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v8, 1u) )
        v7 = 1;
    }
    ++v6;
  }
  while ( v7 && v6 < 10 );
  CChangeNotify::_FlushClients(this, a2);
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v9 = (*((_DWORD *)this + 22))-- == 1;
  if ( v9 && !a2 && *((_DWORD *)this + 23) )
    CChangeNotify::_FreshenUp(this);
  else
    CChangeNotify::SetFlush(this, 3LL);
}
