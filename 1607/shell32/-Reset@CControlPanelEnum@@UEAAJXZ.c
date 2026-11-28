/*
 * XREFs of ?Reset@CControlPanelEnum@@UEAAJXZ @ 0x1801B97B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelEnum::Reset(CControlPanelEnum *this)
{
  __int64 result; // rax

  result = 0LL;
  *((_BYTE *)this + 40) = 1;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 40) = 0;
  return result;
}
