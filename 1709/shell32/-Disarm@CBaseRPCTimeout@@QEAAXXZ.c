/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801E246C
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18001C5A0 (Def_ArePasteEffectsAvailable.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801E1AC4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1801E7820 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::Disarm(CBaseRPCTimeout *this)
{
  void *v2; // rdx

  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147467259;
    CoDisableCallCancellation(0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      DeleteTimerQueueTimer(0LL, v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
