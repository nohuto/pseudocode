/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180050764
 * Callers:
 *     _lambda_73e3e85264a930d40787f97fafebe963_::operator() @ 0x180003844 (_lambda_73e3e85264a930d40787f97fafebe963_--operator().c)
 *     _lambda_454d7a7ab382f606cf109829a7ded8ee_::operator() @ 0x180003D24 (_lambda_454d7a7ab382f606cf109829a7ded8ee_--operator().c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000452C (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180050D40 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18005030C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800507E4 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  StateSpace *v8; // rcx
  int StateRootPath; // ebx
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-28h]
  struct StateSpace::BucketRootPath *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(this, &v13);
  if ( StateRootPath < 0 )
  {
    v11 = 948LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      v12);
    return (unsigned int)StateRootPath;
  }
  StateRootPath = StateSpace::GetSubfolderPath(v8, v13, a2, a3, a4, a5);
  result = 2147942522LL;
  if ( StateRootPath == -2147024774 )
    return result;
  if ( StateRootPath < 0 )
  {
    v11 = 960LL;
    goto LABEL_8;
  }
  return 0LL;
}
