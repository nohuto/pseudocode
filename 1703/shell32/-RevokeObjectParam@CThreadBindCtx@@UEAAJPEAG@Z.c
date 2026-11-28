/*
 * XREFs of ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x180097F60
 * Callers:
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x180097E30 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::RevokeObjectParam(CThreadBindCtx *this, unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 2) + 96LL))(
           *((_QWORD *)this + 2),
           a2);
}
