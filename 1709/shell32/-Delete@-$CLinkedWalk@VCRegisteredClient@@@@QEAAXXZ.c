/*
 * XREFs of ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x18007B118
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x1800371F8 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800399F8 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023CE64 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180034EF8 (--1CCollapsingClient@@MEAA@XZ.c)
 */

void __fastcall CLinkedWalk<CRegisteredClient>::Delete(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 *v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rax
  HANDLE ProcessHeap; // rax

  v1 = 0LL;
  v2 = **(__int64 ***)a1;
  if ( v2 )
  {
    v3 = *(__int64 **)(a1 + 8);
    while ( v2 != v3 )
    {
      v1 = v2;
      v2 = (__int64 *)*v2;
      if ( !v2 )
        return;
    }
    v4 = *v3;
    if ( v1 )
      *v1 = v4;
    else
      **(_QWORD **)a1 = v4;
    *(_QWORD *)(a1 + 8) = v1;
    v2[1] = (__int64)&CRegisteredClient::`vftable';
    CCollapsingClient::~CCollapsingClient((CCollapsingClient *)(v2 + 1));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
}
