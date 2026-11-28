/*
 * XREFs of ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800FEEBC
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800FF2A4 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800CBA90 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x18010AD70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 */

__int64 __fastcall CChangeNotify::_FreshenClients<CAnyAlias>(__int64 a1, __int64 **a2)
{
  unsigned int v2; // ebp
  __int64 *v3; // rbx
  __int64 **v4; // rsi
  __int64 (__fastcall *v5)(CCollapsingClient *); // r14
  int v6; // eax
  __int64 (__fastcall *v8)(CAnyAlias *__hidden); // r14
  int v9; // eax

  v2 = 0;
  v3 = 0LL;
  v4 = a2;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (__int64 *)*v3;
      goto LABEL_4;
    }
    if ( !v4 )
      return v2;
    v3 = *v4;
LABEL_4:
    if ( !v3 )
      return v2;
    v5 = *(__int64 (__fastcall **)(CCollapsingClient *))v3[1];
    if ( v5 == CCollapsingClient::IsDead )
      v6 = *((_DWORD *)v3 + 12);
    else
      v6 = v5((CCollapsingClient *)(v3 + 1));
    if ( v6
      && ((v8 = *(__int64 (__fastcall **)(CAnyAlias *__hidden))(v3[1] + 8), v8 != CAnyAlias::Deregister)
        ? (v9 = v8((CAnyAlias *)(v3 + 1)))
        : (v9 = CAnyAlias::Deregister((CAnyAlias *)(v3 + 1))),
          v9) )
    {
      CLinkedWalk<CAnyAlias>::Delete();
      v4 = a2;
    }
    else
    {
      ++v2;
    }
  }
}
