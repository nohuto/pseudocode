/*
 * XREFs of DequeueAllPowerDelayedIrpsForPdo @ 0x1C0016D48
 * Callers:
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DequeueAllPowerDelayedIrpsForPdo(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  KIRQL v6; // r11
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // r9
  _QWORD *v11; // rax
  _QWORD *v12; // rax

  a2[1] = a2;
  *a2 = a2;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 344));
  v7 = *(_QWORD **)(v4 + 352);
  while ( v7 != (_QWORD *)(v4 + 352) )
  {
    v8 = v7 - 21;
    v7 = (_QWORD *)*v7;
    if ( v8[15] + 32LL == a1 )
    {
      v9 = v8 + 21;
      v10 = v8[21];
      if ( *(_QWORD **)(v10 + 8) != v8 + 21 || (v11 = (_QWORD *)v8[22], (_QWORD *)*v11 != v9) )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      if ( _InterlockedExchange64(v8 + 13, 0LL) )
      {
        v12 = (_QWORD *)a2[1];
        if ( (_QWORD *)*v12 != a2 )
          __fastfail(3u);
        *v9 = a2;
        v8[22] = v12;
        *v12 = v9;
        a2[1] = v9;
        --*(_DWORD *)(v4 + 368);
        ++v3;
      }
      else
      {
        v8[22] = v8 + 21;
        *v9 = v9;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 344), v6);
  return v3;
}
