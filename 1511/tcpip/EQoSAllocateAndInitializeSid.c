/*
 * XREFs of EQoSAllocateAndInitializeSid @ 0x1C01DD578
 * Callers:
 *     EQoSDaclDeviceObject @ 0x1C01DD308 (EQoSDaclDeviceObject.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall EQoSAllocateAndInitializeSid(
        PSID_IDENTIFIER_AUTHORITY IdentifierAuthority,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11)
{
  ULONG v12; // eax
  PVOID PoolWithTagPriority; // rax
  void *v14; // rbx
  NTSTATUS v15; // edi

  v12 = RtlLengthRequiredSid(2u);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v12, 0x78535145u, LowPoolPriority);
  v14 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v15 = RtlInitializeSid(PoolWithTagPriority, IdentifierAuthority, 2u);
    if ( v15 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids,
          v15);
      }
      ExFreePoolWithTag(v14, 0x78535145u);
      return (unsigned int)v15;
    }
    else
    {
      *RtlSubAuthoritySid(v14, 1u) = 556;
      *RtlSubAuthoritySid(v14, 0) = 32;
      *a11 = v14;
      return 0LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids);
    }
    return 3221225626LL;
  }
}
