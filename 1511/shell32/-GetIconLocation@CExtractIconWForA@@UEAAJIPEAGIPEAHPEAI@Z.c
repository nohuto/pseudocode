/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18050A8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtractIconWForA::GetIconLocation(
        CExtractIconWForA *this,
        unsigned int a2,
        unsigned __int16 *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  const CHAR *v6; // rbp
  int v9; // ebx

  v6 = (char *)this + 24;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64, int *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         a2,
         (char *)this + 24,
         260LL,
         a5,
         a6);
  if ( v9 >= 0 )
    SHAnsiToUnicode(v6, a3, a4);
  return (unsigned int)v9;
}
