/*
 * XREFs of USBPORT_Core_iFindCanceledTransferIrp @ 0x1C0015DF8
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0015CA0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_Core_iFindCanceledTransferIrp(__int64 a1, __int64 a2)
{
  int *v2; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD **v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx

  v2 = *(int **)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 811822694;
    *(_QWORD *)(v7 + 24) = a2;
  }
  v8 = (_QWORD **)(v2 + 1120);
  v9 = *v8;
  while ( v9 != v8 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v5 = v9 - 4;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 845377126;
      *(_QWORD *)(v11 + 8) = v9;
      *(_QWORD *)(v11 + 16) = v5[26];
      *(_QWORD *)(v11 + 24) = v5;
    }
    USBPORT_AssertSig((ULONG_PTR)(v9 - 4), *((_DWORD *)v5 + 12), 0x43787254u);
    v12 = v5[26];
    if ( v12 )
    {
      if ( v12 == a2 && *((_DWORD *)v5 + 13) != 2 )
        break;
    }
    v9 = (_QWORD *)*v9;
    v5 = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_DWORD *)v14 = 862154342;
    *(_QWORD *)(v14 + 16) = a2;
    *(_QWORD *)(v14 + 24) = v5;
  }
  return v5;
}
