/*
 * XREFs of ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x180097F80
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180097B74 (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::RegisterObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IUnknown *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
