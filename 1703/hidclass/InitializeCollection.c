/*
 * XREFs of InitializeCollection @ 0x1C0027730
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00067A4 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HidpGetCollectionInformation @ 0x1C00070C0 (HidpGetCollectionInformation.c)
 *     memset @ 0x1C0008E80 (memset.c)
 */

__int64 __fastcall InitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // edx
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v4 = (KSPIN_LOCK *)(a1[10] + 336LL * a2);
  memset(v4, 0, 0x150uLL);
  *(_DWORD *)v4 = *(unsigned __int8 *)(40 * v2 + a1[11] + 4);
  *((_DWORD *)v4 + 1) = v2;
  *((_WORD *)v4 + 4) = *(_WORD *)(40 * v2 + a1[11]);
  *((_WORD *)v4 + 5) = *(_WORD *)(40 * v2 + a1[11] + 2);
  v4[3] = (KSPIN_LOCK)(v4 + 2);
  v4[2] = (KSPIN_LOCK)(v4 + 2);
  KeInitializeSpinLock(v4 + 4);
  KeInitializeSpinLock(v4 + 36);
  KeInitializeSpinLock(v4 + 38);
  v5 = *(_DWORD *)v4;
  *((_DWORD *)v4 + 74) = 0;
  v4[39] = 864000000000LL;
  v4[40] = 864000000000LL;
  v8 = 12;
  result = HidpGetCollectionInformation((__int64)a1, v5, v4 + 31, &v8);
  v7 = result;
  if ( (int)result < 0 )
  {
    WPP_RECORDER_SF_qd(a1[74], 2, 2, 17, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, *a1, result);
    return v7;
  }
  return result;
}
