/*
 * XREFs of _lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_ @ 0x180274220
 * Callers:
 *     _CClassicWindowManager::_HandleDestructionOrHide_::_1_::dtor$13 @ 0x1801F645C (_CClassicWindowManager--_HandleDestructionOrHide_--_1_--dtor$13.c)
 *     _CClassicWindowManager::HandleCreation_::_1_::dtor$21 @ 0x1801F67DF (_CClassicWindowManager--HandleCreation_--_1_--dtor$21.c)
 *     _CIAMGlobals::QueueViewManagementTask__lambda_01ecc1ce60960621f93f7968cdbd2e3b____::_1_::dtor$2 @ 0x1801F692F (_CIAMGlobals--QueueViewManagementTask__lambda_01ecc1ce60960621f93f7968cdbd2e3b____--_1_--dtor$2.c)
 *     ??$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@Z @ 0x1802736B0 (--$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _CIAMGlobals::QueueViewManagementTask__lambda_2dd20bac4e5d2f5df658143d4108a795____::_1_::dtor$2 @ 0x18027379A (_CIAMGlobals--QueueViewManagementTask__lambda_2dd20bac4e5d2f5df658143d4108a795____--_1_--dtor$2.c)
 *     ??$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@Z @ 0x180296BB8 (--$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _CIAMGlobals::QueueViewManagementTask__lambda_17fa972c2310d7312f81a78f2bb80b5c____::_1_::dtor$2 @ 0x180296CA7 (_CIAMGlobals--QueueViewManagementTask__lambda_17fa972c2310d7312f81a78f2bb80b5c____--_1_--dtor$2.c)
 *     ??_G?$CTaskWrapper@V_lambda_844449e548af17c9f319f8c2e0def985_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180297220 (--_G-$CTaskWrapper@V_lambda_844449e548af17c9f319f8c2e0def985_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
