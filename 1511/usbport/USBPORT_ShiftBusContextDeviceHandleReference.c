/*
 * XREFs of USBPORT_ShiftBusContextDeviceHandleReference @ 0x1C000421C
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_ShiftBusContextDeviceHandleReference(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r14
  KIRQL v6; // r13
  _QWORD *i; // rbx
  _QWORD *v8; // rsi
  _QWORD *j; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx

  v3 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v3);
  v6 = KeAcquireSpinLockRaiseToDpc(v3 + 164);
  for ( i = (_QWORD *)v3[162]; i != v3 + 162; i = (_QWORD *)*i )
  {
    v8 = i - 4;
    USBPORT_AssertSig((ULONG_PTR)(i - 4));
    if ( i[4] == a2 )
    {
      KeAcquireSpinLockAtDpcLevel(v3 + 584);
      for ( j = *(_QWORD **)(a2 + 216); ; j = (_QWORD *)*j )
      {
        if ( j == (_QWORD *)(a2 + 216) )
        {
          if ( *(_DWORD *)(a2 + 232) )
          {
            ++*(_DWORD *)(a3 + 232);
            --*(_DWORD *)(a2 + 232);
          }
          goto LABEL_15;
        }
        if ( (_QWORD *)*(j - 2) == v8 && *((_DWORD *)j - 7) == 1413706594 )
          break;
      }
      v10 = *j;
      v11 = (_QWORD *)j[1];
      if ( *(_QWORD **)(*j + 8LL) != j || (_QWORD *)*v11 != j )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      v12 = *(_QWORD **)(a3 + 224);
      *j = a3 + 216;
      j[1] = v12;
      if ( *v12 != a3 + 216 )
        __fastfail(3u);
      *v12 = j;
      *(_QWORD *)(a3 + 224) = j;
      *(j - 3) = a3;
LABEL_15:
      v8[8] = a3;
      KeReleaseSpinLockFromDpcLevel(v3 + 584);
      break;
    }
  }
  KeReleaseSpinLock(v3 + 164, v6);
}
