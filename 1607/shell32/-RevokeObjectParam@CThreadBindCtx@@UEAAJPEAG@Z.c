/*
 * XREFs of ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x180030D60
 * Callers:
 *     ??_GCThreadBindCtxLifetime@@AEAAPEAXI@Z @ 0x180030C4C (--_GCThreadBindCtxLifetime@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::RevokeObjectParam(CThreadBindCtx *this, unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 2) + 96LL))(
           *((_QWORD *)this + 2),
           a2);
}
