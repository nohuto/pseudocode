/*
 * XREFs of ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800C72A0
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18010F56C (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStreamWithLayoutType::Stat(CStreamWithLayoutType *this, struct tagSTATSTG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagSTATSTG *))(**((_QWORD **)this + 3) + 96LL))(
           *((_QWORD *)this + 3),
           a2);
}
