/*
 * XREFs of IppMulticastTrace @ 0x1C00180EC
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C0017AEC (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C01761A4 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C01762FC (WPP_SF_Ds_IPV6_.c)
 */

__int64 __fastcall IppMulticastTrace(unsigned int a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   *(_QWORD *)(a4 + 8),
                   (unsigned int)&WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
                   *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                   a2,
                   **(_QWORD **)(a4 + 16));
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   *(_QWORD *)(a4 + 8),
                   (unsigned int)&WPP_6cb4a034218b32e12369690dea550c7d_Traceguids,
                   *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                   a2,
                   **(_QWORD **)(a4 + 16));
      }
    }
  }
  return result;
}
