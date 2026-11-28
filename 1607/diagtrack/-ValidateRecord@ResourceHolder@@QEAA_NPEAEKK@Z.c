/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z @ 0x180144C70
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x180144758 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned __int8 *a2, int a3, int a4)
{
  return (unsigned __int64)a2 >= *(_QWORD *)this
      && (unsigned __int64)a2 <= *(_QWORD *)this + (unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 4LL)
      && ResourceHolder::ValidateRecord(this, (_DWORD)a2 - *(_DWORD *)this, a3, a4);
}
