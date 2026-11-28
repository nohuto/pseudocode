/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z @ 0x18006F6DC
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18006EC08 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned __int8 *a2, int a3, int a4)
{
  unsigned int v5; // r9d
  unsigned int v6; // edx
  bool result; // al

  result = 0;
  if ( (unsigned __int64)a2 >= *(_QWORD *)this
    && (unsigned __int64)a2 <= *(_QWORD *)this + (unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 4LL) )
  {
    v5 = *((_DWORD *)this + 4) - *(_DWORD *)this;
    v6 = (_DWORD)a2 - *(_DWORD *)this;
    if ( v6 >= v5 && v6 + a4 * a3 < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v5 + 1 )
      return 1;
  }
  return result;
}
