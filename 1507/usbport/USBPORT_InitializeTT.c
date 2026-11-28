/*
 * XREFs of USBPORT_InitializeTT @ 0x1C001A1FC
 * Callers:
 *     USBPORT_InitializeHsHub @ 0x1C001A120 (USBPORT_InitializeHsHub.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     MPx_InitializeHsbTt @ 0x1C001A384 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x1C001A5BC (USBPORT_ReferenceTt.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003B3E4 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_InitializeTT(__int64 a1, __int64 a2, __int16 a3)
{
  ULONG_PTR v3; // r14
  char *PoolWithTag; // rax
  char *v8; // rbx
  unsigned int v9; // edi
  KIRQL v10; // al
  _QWORD *v11; // r8
  char *v12; // rdx
  _QWORD *v13; // rbx
  _QWORD *v14; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  PoolWithTag = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x60uLL, 0x70627375u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x60uLL);
    *((_DWORD *)v8 + 1) = 0;
    *(_DWORD *)v8 = 1414816616;
    *((_QWORD *)v8 + 7) = v8 + 48;
    *((_QWORD *)v8 + 6) = v8 + 48;
    v9 = USBPORT_ReferenceTt(a1, v8, a2, 1414819433LL);
    if ( (v9 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v8, 0x70627375u);
    }
    else
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4688));
      v11 = *(_QWORD **)(v3 + 4632);
      v12 = v8 + 32;
      *((_QWORD *)v8 + 4) = v3 + 4624;
      *((_QWORD *)v8 + 5) = v11;
      if ( *v11 != v3 + 4624 )
        __fastfail(3u);
      *v11 = v12;
      *(_QWORD *)(v3 + 4632) = v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4688), v10);
      *((_WORD *)v8 + 4) = *(_WORD *)(a2 + 4);
      *((_WORD *)v8 + 5) = a3;
      if ( (*(_DWORD *)(a2 + 152) & 0x20) != 0 )
        _InterlockedOr((volatile signed __int32 *)v8 + 21, 1u);
      if ( (*(_DWORD *)(a2 + 152) & 0x40) != 0 )
        _InterlockedOr((volatile signed __int32 *)v8 + 21, 2u);
      *((_DWORD *)v8 + 18) = 12000;
      v9 = MPx_InitializeHsbTt(v3, v8);
      if ( (v9 & 0xC0000000) == 0xC0000000 )
      {
        USBPORT_DereferenceTt(a1, v8, a2, 1414819433LL);
      }
      else
      {
        v13 = v8 + 16;
        v14 = *(_QWORD **)(a2 + 208);
        *v13 = a2 + 200;
        v13[1] = v14;
        if ( *v14 != a2 + 200 )
          __fastfail(3u);
        *v14 = v13;
        v9 = 0;
        *(_QWORD *)(a2 + 208) = v13;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
