/*
 * XREFs of ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800344E4
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180038610 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x180034354 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x180035600 (-v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18003882C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::Flush(CCollapsingClient *this, BOOL a2)
{
  unsigned int v4; // edi
  __int64 (*v5)(void); // rax
  int v6; // eax
  BOOL v7; // edx

  v4 = 1;
  v5 = *(__int64 (**)(void))(*(_QWORD *)this + 56LL);
  if ( (char *)v5 == (char *)CRegisteredClient::v_ForceWaitForCallbacks )
    v6 = CRegisteredClient::v_ForceWaitForCallbacks(this);
  else
    v6 = v5();
  v7 = 1;
  if ( !v6 )
    v7 = a2;
  if ( v7 || *((_DWORD *)this + 17) < *((_DWORD *)this + 18) )
    v4 = CCollapsingClient::_FlushNow((__int64 (__fastcall ***)(CCollapsingClient *__hidden))this, v7);
  else
    CChangeNotify::SetFlush(*((_QWORD *)this + 6), 1LL);
  *((_DWORD *)this + 17) = 0;
  return v4;
}
