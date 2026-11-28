/*
 * XREFs of ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x1800C9E80
 * Callers:
 *     ??$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_6038515d42e146e8f0c00e345829694f_@@@Z @ 0x1801A25AC (--$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_603851.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800C9DD0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall ShellExperienceListener::ShellExperienceListener(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  ShellExperienceListener::operator=(a1, a2);
  return a1;
}
