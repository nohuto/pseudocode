/*
 * XREFs of ??$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7faa963a035d501cd05b163c82391_@@@Z @ 0x1804FBBE8
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x1804FC660 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800C9DD0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?_Destroy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXPEAUShellExperienceListener@@0@Z @ 0x180273350 (-_Destroy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_58b7faa963a035d501cd05b163c82391_>(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // r14
  __int64 i; // rdi
  wil *v4; // rcx
  __int64 result; // rax

  try
  {
    v1 = *a1;
    v2 = *(_QWORD *)(*a1 + 184);
    for ( i = *(_QWORD *)a1[1] + 40LL; i != v2; i += 40LL )
      ShellExperienceListener::operator=(i - 40, i);
    std::vector<ShellExperienceListener>::_Destroy(
      (__int64)a1,
      (__int64 *)(*(_QWORD *)(v1 + 184) - 40LL),
      *(__int64 **)(v1 + 184));
    *(_QWORD *)(v1 + 184) -= 40LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
