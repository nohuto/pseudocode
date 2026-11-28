/*
 * XREFs of HidpFdoStopIdleForIo @ 0x1C0017124
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C00158F8 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidpFdoStopIdleForIo(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rax
  KIRQL v8; // al
  int v9; // edx
  int v10; // esi
  int v11; // edx
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx

  v3 = *(_QWORD *)(a1 + 96);
  v7 = MEMORY[0xFFFFF78000000014];
  _InterlockedExchange64((volatile __int64 *)(v3 + 1880), MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v7);
  HidpFdoAcquirePoFxPowerReferenceWithTag(v3 + 32, 8u, a2);
  *a3 = 1;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 344));
  v9 = *(_DWORD *)(v3 + 1672);
  v10 = 0;
  if ( v9 )
  {
    v11 = v9 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_14;
      _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerDelayedCancelRoutine);
      if ( *(_BYTE *)(a2 + 68) )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
        {
          v10 = -1073741536;
          goto LABEL_14;
        }
        *(_QWORD *)(a2 + 176) = a2 + 168;
        *(_QWORD *)(a2 + 168) = a2 + 168;
      }
      else
      {
        v12 = *(_QWORD **)(v3 + 360);
        v13 = (_QWORD *)(a2 + 168);
        if ( *v12 != v3 + 352 )
          __fastfail(3u);
        *v13 = v3 + 352;
        *(_QWORD *)(a2 + 176) = v12;
        *v12 = v13;
        *(_QWORD *)(v3 + 360) = v13;
      }
      ++*(_DWORD *)(v3 + 368);
      v10 = 259;
      *(_QWORD *)(a2 + 120) = a1;
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    }
    else
    {
      ++*(_DWORD *)(v3 + 1764);
    }
  }
  else
  {
    v10 = -1073741811;
  }
LABEL_14:
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 344), v8);
  if ( v10 < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag(v3 + 32, 8, a2);
    *a3 = 0;
  }
  return (unsigned int)v10;
}
