/*
 * XREFs of IppSourceGroupTrace @ 0x1C0171B78
 * Callers:
 *     IppProcessAddSource @ 0x1C0171574 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01716A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0171780 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x1C01719F4 (IppProcessUnblockSource.c)
 * Callees:
 *     WPP_SF_s_IPV4__IPV4_ @ 0x1C0171D70 (WPP_SF_s_IPV4__IPV4_.c)
 *     WPP_SF_s_IPV6__IPV6_ @ 0x1C0171E98 (WPP_SF_s_IPV6__IPV6_.c)
 */

__int64 __fastcall IppSourceGroupTrace(__int64 a1, int a2, int *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_s_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (_DWORD)a3, a2, a4, a5);
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_s_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (_DWORD)a3, a2, a4, a5);
    }
  }
  return result;
}
