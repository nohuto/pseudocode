/*
 * XREFs of StateMachineCreate @ 0x140023AAC
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140023A94 (-WlStateMachineInitialize@@YAKXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     SignalManagerCreate @ 0x140023C10 (SignalManagerCreate.c)
 *     StateMachineDestroy @ 0x1400255E0 (StateMachineDestroy.c)
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  __int64 v1; // rbx
  LPVOID v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  _QWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = (__int64)v0;
  v8 = v0;
  if ( !v0 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v6 = 27;
LABEL_10:
    WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
    goto LABEL_14;
  }
  v0[10] = 2;
  v0[14] = 0;
  v2 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * (unsigned int)v0[10]);
  v1 = (__int64)v8;
  v8[6] = v2;
  if ( !v2 )
  {
    v4 = 14;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v6 = 28;
    goto LABEL_10;
  }
  *(_QWORD *)v1 = 0LL;
  v4 = SignalManagerCreate(v3, v1);
  if ( !v4 )
  {
    *(_DWORD *)(v1 + 8) = 100;
    *(_QWORD *)(v1 + 16) = &g_rpWLGeneric_States;
    *(_DWORD *)(v1 + 24) = 41;
    *(_QWORD *)(v1 + 32) = &g_rpWLGeneric_Signals;
    *(_DWORD *)(v1 + 156) = 0;
  }
LABEL_14:
  if ( v4 )
    StateMachineDestroy(&v8);
  else
    qword_140090060 = v1;
  return v4;
}
