/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802D18A8
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802CB898 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001EECC (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(
        InputGlobalToolHandler *this,
        std::vector<int> *right,
        std::vector<int> *left,
        std::vector<int> *click)
{
  const char *v7; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::vector<int>::operator=(&this->_rotateRightVKs, right);
    std::vector<int>::operator=(&this->_rotateLeftVKs, left);
    std::vector<int>::operator=(&this->_clickVKs, click);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x2A1u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v7);
  }
  return 0LL;
}
