/*
 * XREFs of FlDeleteInterfaceComplete @ 0x1C01A3330
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

void __fastcall FlDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
      *(_DWORD *)(v1 + 56));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF) == 1 )
  {
    v2 = *(volatile signed __int32 **)(v1 + 40);
    if ( _InterlockedExchangeAdd(v2 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v2);
    v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v1 + 32);
    if ( v3 )
      ExFreeCacheAwareRundownProtection(v3);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
