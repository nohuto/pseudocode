/*
 * XREFs of ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x1801B1310
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801B0EB4 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateBytes(ResourceHolder *this, unsigned __int64 a2, int a3)
{
  return a2 >= *(_QWORD *)this
      && a2 <= *(_QWORD *)this + (unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 4LL)
      && ResourceHolder::ValidateBytes(this, a2 - *(_DWORD *)this, a3);
}
