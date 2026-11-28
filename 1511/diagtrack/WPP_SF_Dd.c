/*
 * XREFs of WPP_SF_Dd @ 0x1801024C8
 * Callers:
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18007A118 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Dd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, 83LL, &v5);
}
