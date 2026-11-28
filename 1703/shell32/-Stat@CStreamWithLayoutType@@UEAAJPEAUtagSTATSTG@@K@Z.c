/*
 * XREFs of ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18002B9E0
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18007C858 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStreamWithLayoutType::Stat(CStreamWithLayoutType *this, struct tagSTATSTG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagSTATSTG *))(**((_QWORD **)this + 3) + 96LL))(
           *((_QWORD *)this + 3),
           a2);
}
