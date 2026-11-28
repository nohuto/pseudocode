/*
 * XREFs of StateMachineEngine_Init @ 0x1C001281C
 * Callers:
 *     _UcxEndpointCreate @ 0x1C000BBA0 (_UcxEndpointCreate.c)
 *     _UcxControllerCreate @ 0x1C000D2E0 (_UcxControllerCreate.c)
 * Callees:
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000F8D0 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

__int64 __fastcall StateMachineEngine_Init(
        __int64 a1,
        KSPIN_LOCK *a2,
        KSPIN_LOCK a3,
        KSPIN_LOCK a4,
        unsigned int a5,
        KSPIN_LOCK a6,
        KSPIN_LOCK a7,
        KSPIN_LOCK a8)
{
  _DEVICE_OBJECT *v12; // rax
  _DWORD *v13; // rax
  unsigned int v14; // ebx
  KSPIN_LOCK v15; // rdx
  void (__fastcall *v16)(_QWORD, KSPIN_LOCK, KSPIN_LOCK *, __int64, int); // rax
  KSPIN_LOCK v17; // rdx
  int v19; // [rsp+20h] [rbp-18h]

  memset(a2, 0, 0x1A0uLL);
  *a2 = a3;
  a2[1] = a4;
  a2[4] = *(_QWORD *)(a6 + 8LL * a5);
  a2[2] = a6;
  KeInitializeSpinLock(a2 + 3);
  v12 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            *(_QWORD *)(a1 + 16));
  v13 = Controller_ForwardProgressWorkItemAllocate(a1, v12, 0);
  v14 = 0;
  if ( v13 )
  {
    a2[23] = (KSPIN_LOCK)v13;
    a2[50] = a7;
    a2[51] = a8;
    *((_DWORD *)a2 + *((unsigned __int8 *)a2 + 385) + 80) = -337641424;
    v15 = *a2;
    *((_BYTE *)a2 + 385) = (*((_BYTE *)a2 + 385) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, KSPIN_LOCK, KSPIN_LOCK *, __int64))a2[50])(0LL, v15, a2, 3957325872LL);
    v19 = *(_DWORD *)a2[4];
    HIDWORD(a2[*((unsigned __int8 *)a2 + 384) + 24]) = v19;
    LODWORD(a2[*((unsigned __int8 *)a2 + 384) + 24]) = -337641424;
    v16 = (void (__fastcall *)(_QWORD, KSPIN_LOCK, KSPIN_LOCK *, __int64, int))a2[51];
    v17 = *a2;
    *((_BYTE *)a2 + 384) = (*((_BYTE *)a2 + 384) + 1) & 0xF;
    v16(0LL, v17, a2, 3957325872LL, v19);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v14;
}
