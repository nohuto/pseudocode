/*
 * XREFs of ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x1800E5260
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800E54C8 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x180073A58 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800E5170 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_FreshenClients<CRegisteredClient>(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 (__fastcall *v5)(CRegisteredClient *); // rax
  CRegisteredClient *v6; // rcx
  int IsDead; // eax
  _QWORD *v9; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v10; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v9 = a2;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (_QWORD *)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = (_QWORD *)*v4;
LABEL_4:
    v10 = v3;
    if ( !v3 )
      return v2;
    v5 = *(__int64 (__fastcall **)(CRegisteredClient *))v3[1];
    v6 = (CRegisteredClient *)(v3 + 1);
    if ( v5 == CRegisteredClient::IsDead )
      IsDead = CRegisteredClient::IsDead(v6);
    else
      IsDead = v5(v6);
    if ( IsDead && (*(unsigned int (__fastcall **)(_QWORD *))(v3[1] + 8LL))(v3 + 1) )
    {
      CLinkedWalk<CRegisteredClient>::Delete((__int64)&v9);
      v3 = v10;
      v4 = v9;
    }
    else
    {
      ++v2;
    }
  }
}
