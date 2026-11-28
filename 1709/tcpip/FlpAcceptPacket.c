/*
 * XREFs of FlpAcceptPacket @ 0x1C01B4618
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0048C30 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006CA20 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     FlpLookupGroup @ 0x1C01A43F0 (FlpLookupGroup.c)
 */

bool __fastcall FlpAcceptPacket(unsigned __int8 *a1, int a2, __int64 a3, char a4)
{
  unsigned __int16 v4; // r14
  int v8; // edx
  char v10; // cl
  volatile signed __int32 *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(unsigned __int8 *)(a3 + 986);
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
      return v8 == 1;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a3 + 220) != 32 )
    return 1;
  if ( *(_DWORD *)(a3 + 992) == 3 )
  {
LABEL_10:
    if ( (*(_DWORD *)(a3 + 1016) & 4) == 0 )
    {
      v11 = (volatile signed __int32 *)(a3 + 40);
      if ( a4 )
        RtlAcquireReadLockAtDpcLevel(v11);
      else
        RtlAcquireReadLock(v11, &NewIrql);
      v12 = FlpLookupGroup(a3 + 232, a1, v4);
      _InterlockedDecrement((volatile signed __int32 *)(a3 + 48));
      v13 = v12;
      if ( !a4 )
        KeLowerIrql(NewIrql);
      if ( !v13 )
        goto LABEL_17;
      return 1;
    }
    return 1;
  }
  if ( memcmp(a1, (const void *)(a3 + 1272), *(unsigned __int8 *)(a3 + 986)) )
  {
LABEL_17:
    v10 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_64db5dac8a483e98862f2111dc7268d7_Traceguids,
        *(_DWORD *)(a3 + 936));
      return 0;
    }
    return v10;
  }
  return 1;
}
