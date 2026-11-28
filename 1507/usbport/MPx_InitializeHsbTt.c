/*
 * XREFs of MPx_InitializeHsbTt @ 0x1C001A384
 * Callers:
 *     USBPORT_InitializeTT @ 0x1C001A1FC (USBPORT_InitializeTT.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C000897C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     init_tt @ 0x1C001A460 (init_tt.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     MPf_UsbxInitHsbTransactionTranslator @ 0x1C00306A8 (MPf_UsbxInitHsbTransactionTranslator.c)
 */

__int64 __fastcall MPx_InitializeHsbTt(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi
  int v5; // eax
  unsigned int v7; // ecx
  unsigned int v8; // r15d
  SIZE_T v9; // rdx
  POOL_TYPE v10; // ecx
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // r14
  __int64 v13; // rcx
  int inited; // eax

  v2 = 0;
  v3 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v5 = *(_DWORD *)(a1 + 1320);
  if ( (v5 & 0x10) == 0 )
    return 0LL;
  if ( (v5 & 0x400) != 0 )
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v7 = USB2LIB_TtContextSize;
  if ( !v7 || a2 == -88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = v7;
    v9 = v7;
    v10 = ExDefaultNonPagedPoolType;
    *v3 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(v10, v9, 0x70627375u);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v8);
      *v3 = v12;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        inited = MPf_UsbxInitHsbTransactionTranslator(a1, a2);
        return (unsigned int)USBPORT_MiniportStatus_TO_NtStatus(inited);
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 5264) + 8LL;
        *v12 = 1953784428;
        init_tt(v13, v12 + 2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
