/*
 * XREFs of InitializeCollection @ 0x1C0022830
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00067B0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     HidpGetCollectionInformation @ 0x1C0006F70 (HidpGetCollectionInformation.c)
 *     memset @ 0x1C0007D40 (memset.c)
 */

__int64 __fastcall InitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // edx
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  v4 = (KSPIN_LOCK *)(a1[10] + 312LL * a2);
  memset(v4, 0, 0x138uLL);
  *(_DWORD *)v4 = *(unsigned __int8 *)(a1[11] + 40 * v2 + 4);
  *((_DWORD *)v4 + 1) = v2;
  v4[3] = (KSPIN_LOCK)(v4 + 2);
  v4[2] = (KSPIN_LOCK)(v4 + 2);
  KeInitializeSpinLock(v4 + 4);
  KeInitializeSpinLock(v4 + 36);
  KeInitializeSpinLock(v4 + 38);
  v5 = *(_DWORD *)v4;
  *((_DWORD *)v4 + 74) = 0;
  v8 = 12;
  result = HidpGetCollectionInformation((__int64)a1, v5, v4 + 31, &v8);
  v7 = result;
  if ( (int)result < 0 )
  {
    WPP_RECORDER_SF_d(a1[74], 2, 2, 17, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, result);
    return v7;
  }
  return result;
}
