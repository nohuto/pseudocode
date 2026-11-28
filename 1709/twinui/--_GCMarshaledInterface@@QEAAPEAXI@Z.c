/*
 * XREFs of ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x1802D17F8
 * Callers:
 *     ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x1802D1E04 (-_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAAXXZ @ 0x180374088 (-RemoveAll@-$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCMarshaledInte.c)
 * Callees:
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 */

CMarshaledInterface *__fastcall CMarshaledInterface::`scalar deleting destructor'(CMarshaledInterface *this, char a2)
{
  CMarshaledInterface::~CMarshaledInterface(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
