/*
 * XREFs of FlDeleteInterfaceComplete @ 0x1C00B8B00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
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
      33LL,
      &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
      *(unsigned int *)(v1 + 56));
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
