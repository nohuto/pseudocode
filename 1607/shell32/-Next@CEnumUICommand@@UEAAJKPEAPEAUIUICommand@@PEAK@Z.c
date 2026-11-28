/*
 * XREFs of ?Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1802C5880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18000937C (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CEnumUICommand::Next(CEnumUICommand *this, __int64 a2, struct IUICommand **a3, unsigned int *a4)
{
  return CEnumUICommand::_Next(this, a2, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, (void **)a3, a4);
}
