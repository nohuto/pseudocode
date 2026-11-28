/*
 * XREFs of StateMachineCreate @ 0x1400120EC
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x1400120D4 (-WlStateMachineInitialize@@YAKXZ.c)
 * Callees:
 *     StateMachineDestroy @ 0x14000F1BC (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x140012250 (SignalManagerCreate.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  _QWORD *v1; // rbx
  LPVOID v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  CMachine *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = v0;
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
    v6 = 27LL;
LABEL_10:
    WPP_SF_(*((_QWORD *)v5 + 2), v6, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
    goto LABEL_14;
  }
  v0[10] = 2;
  v0[14] = 0;
  v2 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * (unsigned int)v0[10]);
  v1 = v8;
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
    v6 = 28LL;
    goto LABEL_10;
  }
  *v1 = 0LL;
  v4 = SignalManagerCreate(v3, v1);
  if ( !v4 )
  {
    *((_DWORD *)v1 + 2) = 101;
    v1[2] = &g_rpWLGeneric_States;
    *((_DWORD *)v1 + 6) = 41;
    v1[4] = &g_rpWLGeneric_Signals;
    *((_DWORD *)v1 + 39) = 0;
  }
LABEL_14:
  if ( v4 )
    StateMachineDestroy((LPVOID *)&v8);
  else
    qword_140078D60 = (__int64)v1;
  return v4;
}
