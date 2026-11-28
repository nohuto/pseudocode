/*
 * XREFs of ?_Next@CEnumString@@EEAAHPEAPEAG@Z @ 0x1805A22A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumString::_Next(CEnumString *this, char **a2)
{
  unsigned int v2; // edi
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  const WCHAR *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-18h]

  v2 = 0;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 2);
  while ( 1 )
  {
    v5 = *((unsigned int *)this + 3);
    if ( v5 >= *(_QWORD *)(v4 + 24) )
      break;
    _mm_lfence();
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8 * v5);
    if ( !v6 )
      break;
    if ( !*(_BYTE *)(v6 + 84) && (*((_DWORD *)this + 3))++ != -1 )
      continue;
    v8 = *((_QWORD *)this + 2);
    v9 = 0LL;
    v10 = *((unsigned int *)this + 3);
    if ( v10 < *(_QWORD *)(v8 + 24) )
    {
      _mm_lfence();
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 8 * v10);
    }
    v11 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
    v14 = -1LL;
    do
      ++v14;
    while ( v11[v14] );
    LOBYTE(v2) = (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v11, v14, v16, a2) >= 0;
    return v2;
  }
  return v2;
}
