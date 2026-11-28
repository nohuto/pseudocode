/*
 * XREFs of ?GetCurrentConnection@ProjectCharmSession@@UEAAXPEAPEAUIMiracastConnection@@@Z @ 0x1804EB370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ProjectCharmSession::GetCurrentConnection(ProjectCharmSession *this, struct IMiracastConnection **a2)
{
  (*(void (__fastcall **)(_QWORD, struct IMiracastConnection **))(**((_QWORD **)this + 14) + 56LL))(
    *((_QWORD *)this + 14),
    a2);
}
