/*
 * XREFs of sub_1803B21F4 @ 0x1803B21F4
 * Callers:
 *     COpenCmdPromptAsAdmin_CreateInstance @ 0x1803B2CE0 (COpenCmdPromptAsAdmin_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x1803B237C (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 */

__int64 __fastcall sub_1803B21F4(__int64 a1, _QWORD *a2)
{
  COpenCmdPromptAsAdmin *v4; // rax
  COpenCmdPromptAsAdmin *v5; // rdi
  unsigned int v6; // esi

  *a2 = 0LL;
  v4 = (COpenCmdPromptAsAdmin *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(COpenCmdPromptAsAdmin *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
