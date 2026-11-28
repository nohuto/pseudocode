/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0004DCC
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0004DC0 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DCF0 (WPP_RECORDER_SF_L.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // cl
  unsigned int v4; // edi
  unsigned int v5; // edx
  _DWORD *v6; // rcx
  __int64 v8; // rdx
  int v9; // ecx
  char v10; // [rsp+28h] [rbp-10h]

  v1 = (KSPIN_LOCK *)(a1 + 416);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  if ( *(_QWORD *)(a1 + 400) == a1 + 400
    && (!*(_BYTE *)(a1 + 517) || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 512), 0, 0)) )
  {
    v4 = 2001;
  }
  else
  {
    v4 = 2017;
  }
  KeReleaseSpinLock(v1, v3);
  if ( v4 == 2001 )
  {
    v6 = *(_DWORD **)(a1 + 200);
    if ( !v6 || v6 == MmBadPointer || (v5 = 0, !*v6) )
    {
LABEL_10:
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v5) = 5;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), v5, 9, 21, (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
      }
      goto LABEL_12;
    }
    while ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v5) + 194LL) != 1 )
    {
      if ( ++v5 >= *v6 )
        goto LABEL_10;
    }
    v4 = 2017;
  }
  v8 = *(int *)(a1 + 288);
  v9 = *(_DWORD *)(a1 + 4 * v8 + 240);
  *(_DWORD *)(a1 + 1720) = v9;
  if ( v9 )
    return v4;
  v10 = v8;
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_L(*(_QWORD *)(a1 + 592), v8, 9, 20, (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids, v10);
  v4 = 2001;
LABEL_12:
  *(_DWORD *)(a1 + 1720) = 4;
  return v4;
}
