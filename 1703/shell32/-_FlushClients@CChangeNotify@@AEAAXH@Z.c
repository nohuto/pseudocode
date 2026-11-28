/*
 * XREFs of ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x18005B104
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18005B1B0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x180058890 (-v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800588D0 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005B2D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18005B358 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_FlushClients(CChangeNotify *this, unsigned int a2)
{
  __int64 (__fastcall ****v3)(CCollapsingClient *__hidden); // rsi
  __int64 (__fastcall ***v5)(CCollapsingClient *__hidden); // rdi
  __int64 (__fastcall *v6)(CRegisteredClient *); // rax
  CRegisteredClient *v7; // rcx
  int v8; // eax
  unsigned int v9; // edx

  v3 = (__int64 (__fastcall ****)(CCollapsingClient *__hidden))((char *)this + 72);
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (__int64 (__fastcall ***)(CCollapsingClient *__hidden))*v5;
      goto LABEL_4;
    }
    if ( !v3 )
      break;
    v5 = *v3;
LABEL_4:
    if ( !v5 )
      return;
    v6 = v5[1][7];
    v7 = (CRegisteredClient *)(v5 + 1);
    if ( v6 == CRegisteredClient::v_ForceWaitForCallbacks )
      v8 = CRegisteredClient::v_ForceWaitForCallbacks(v7);
    else
      v8 = v6(v7);
    v9 = 1;
    if ( !v8 )
      v9 = a2;
    if ( v9 || *((_DWORD *)v5 + 19) < *((_DWORD *)v5 + 20) )
      CCollapsingClient::_FlushNow(v5 + 1, v9);
    else
      CChangeNotify::SetFlush(v5[7], 1LL);
    *((_DWORD *)v5 + 19) = 0;
    if ( (*((_DWORD *)v5 + 25) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
}
