/*
 * XREFs of ?_SetPropertyMapValue@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804D4170
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3094 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_SetPropertyMapValue(
        COpenSearchLocationCreator *this,
        const unsigned __int16 *a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rax
  _BYTE SecuritySet[18]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+32h] [rbp-16h]
  __int16 v7; // [rsp+36h] [rbp-12h]

  v2 = (__int64 *)*((_QWORD *)this + 4);
  *(_OWORD *)&SecuritySet[2] = 0uLL;
  v6 = 0;
  v7 = 0;
  *(_WORD *)SecuritySet = 31;
  v3 = *v2;
  *(_QWORD *)&SecuritySet[8] = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, _BYTE *))(v3 + 32))(v2, L"PropertyMap", SecuritySet);
}
