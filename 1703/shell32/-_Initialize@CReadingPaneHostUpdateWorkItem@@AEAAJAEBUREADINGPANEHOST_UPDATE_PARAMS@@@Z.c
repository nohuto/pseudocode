/*
 * XREFs of ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180398F74
 * Callers:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180397E18 (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::_Initialize(
        CReadingPaneHostUpdateWorkItem *this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  __int64 v4; // rax
  IUnknown *v5; // rdx

  *((_DWORD *)this + 21) = *(_DWORD *)a2;
  *((_DWORD *)this + 23) = *((_DWORD *)a2 + 1);
  v4 = *((_QWORD *)a2 + 1);
  v5 = (IUnknown *)*((_QWORD *)a2 + 2);
  *((_QWORD *)this + 12) = v4;
  IUnknown_Set((IUnknown **)this + 13, v5);
  return CMarshaledInterface::Marshal(
           (__int64)this + 64,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *((_QWORD *)a2 + 3),
           1);
}
