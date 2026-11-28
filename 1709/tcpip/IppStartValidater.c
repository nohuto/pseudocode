/*
 * XREFs of IppStartValidater @ 0x1C00AE5F0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

__int64 __fastcall IppStartValidater(__int64 a1)
{
  SIZE_T v2; // rsi
  PVOID PoolWithTag; // rax
  __int64 Pool; // rax

  v2 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  *(_QWORD *)(a1 + 18192) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v2);
    Pool = FsbCreatePool(320LL, 0LL, 1903317065LL, 0LL);
    *(_QWORD *)(a1 + 18112) = Pool;
    if ( Pool )
    {
      _InterlockedIncrement(&IpngpReferenceCount);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x200u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_afc74f61c82a39b460abdc0c46fa1862_Traceguids,
        *(_QWORD *)(a1 + 8));
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 18192), 0);
    *(_QWORD *)(a1 + 18192) = 0LL;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_afc74f61c82a39b460abdc0c46fa1862_Traceguids,
      *(_QWORD *)(a1 + 8));
  }
  return 3221225626LL;
}
