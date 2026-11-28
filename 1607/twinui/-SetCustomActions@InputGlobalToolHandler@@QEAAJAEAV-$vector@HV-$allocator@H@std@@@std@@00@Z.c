/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1803D7DDC
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1803D0CAC (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803C2814 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(__int64 a1, char **a2, char **a3, char **a4)
{
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::vector<int>::operator=(a1 + 32, a2);
    std::vector<int>::operator=(a1 + 56, a3);
    std::vector<int>::operator=(a1 + 80, a4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x253,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v7);
  }
  return 0LL;
}
