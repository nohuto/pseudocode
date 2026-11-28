/*
 * XREFs of NlProcessorAddRemoveHandler @ 0x1C014E82C
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C01134F0 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WfpAddRemovePerProcessorContexts @ 0x1C0133A1C (WfpAddRemovePerProcessorContexts.c)
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C014F778 (IppInterfaceListProcessorAddRemoveHandler.c)
 *     IppAddRemoveReceivePerProcessorContexts @ 0x1C01537C8 (IppAddRemoveReceivePerProcessorContexts.c)
 *     IppAddRemoveSendPerProcessorContexts @ 0x1C01538B8 (IppAddRemoveSendPerProcessorContexts.c)
 */

__int64 __fastcall NlProcessorAddRemoveHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = IppInterfaceListProcessorAddRemoveHandler(&Ipv4Global, a1, a2);
  if ( (int)result >= 0 )
  {
    result = IppInterfaceListProcessorAddRemoveHandler(&Ipv6Global, a1, a2);
    if ( (int)result >= 0 )
    {
      result = IppAddRemoveReceivePerProcessorContexts(a1, a2);
      if ( (int)result >= 0 )
      {
        result = IppAddRemoveSendPerProcessorContexts(a1, a2);
        if ( (int)result >= 0 )
          return WfpAddRemovePerProcessorContexts((void *)a1, a2);
      }
    }
  }
  return result;
}
