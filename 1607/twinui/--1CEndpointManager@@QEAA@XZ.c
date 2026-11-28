/*
 * XREFs of ??1CEndpointManager@@QEAA@XZ @ 0x180569DB8
 * Callers:
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x180568C20 (-Release@CEndpointManager@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x18056A620 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 */

void __fastcall CEndpointManager::~CEndpointManager(CEndpointManager *this)
{
  _DWORD *v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rcx

  *(_QWORD *)this = &CEndpointManager::`vftable';
  v2 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = 0LL;
    if ( (*v2 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v4 = *((_QWORD *)this + 3);
        if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
          v5 = *(_QWORD *)(v4 + 8);
        else
          v5 = v4 + 8;
        v6 = *(_QWORD *)(v5 + 8 * v3);
        if ( !*(_BYTE *)(v6 + 8) )
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 24) + 32LL))(*(_QWORD *)(v6 + 24), v6);
        CEndpointMonitor::Release((CEndpointMonitor *)v6);
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < (**((_DWORD **)this + 3) & 0xFFFFFFFu) );
    }
  }
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}
