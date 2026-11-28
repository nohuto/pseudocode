/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800C0E1C
 * Callers:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x18027B150 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 *     _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x1802A5BBC (_ImePrivateMode--IsExplicitPrivateModeEnabled_--_1_--catch$0.c)
 *     _lambda_c12682c30802f8fc5ae193caf74f6bf9_::operator() @ 0x1802DB2FC (_lambda_c12682c30802f8fc5ae193caf74f6bf9_--operator().c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800524A0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, (unsigned int)a2, a3, 0LL, 0LL, retaddr, 2, (unsigned int)a4);
  return v4;
}
