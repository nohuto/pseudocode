/*
 * XREFs of ?_Destroy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXPEAUShellExperienceListener@@0@Z @ 0x180273350
 * Callers:
 *     ??$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7faa963a035d501cd05b163c82391_@@@Z @ 0x1804FBBE8 (--$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7fa.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x1804FCB94 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall std::vector<ShellExperienceListener>::_Destroy(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 1;
    do
    {
      v5 = v4[1];
      if ( v5 )
      {
        v4[1] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = *v4;
      if ( *v4 )
      {
        *v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      WindowsDeleteString((HSTRING)*(v4 - 1));
      *(v4 - 1) = 0LL;
      v4 += 5;
      result = v4 - 1;
    }
    while ( v4 - 1 != a3 );
  }
  return result;
}
