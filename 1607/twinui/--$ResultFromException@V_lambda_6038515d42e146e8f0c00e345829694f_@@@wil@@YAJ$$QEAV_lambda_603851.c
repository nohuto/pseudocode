/*
 * XREFs of ??$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_6038515d42e146e8f0c00e345829694f_@@@Z @ 0x1801A25AC
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180119030 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800C9C78 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x1800C9E80 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_6038515d42e146e8f0c00e345829694f_>(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 *v3; // rbx
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  wil *v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi

  try
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = (unsigned __int64 *)(*(_QWORD *)a1 + 176LL);
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 184LL);
    if ( v2 >= v4 || *v3 > v2 )
    {
      if ( v4 == v3[2] )
        std::vector<ShellExperienceListener>::_Reserve(v3);
      v5 = v3[1];
      if ( !v5 )
        goto LABEL_8;
      v6 = v2;
    }
    else
    {
      v9 = (__int64)((unsigned __int128)((__int64)(v2 - *v3) * (__int128)0x6666666666666667LL) >> 64) >> 4;
      v10 = (v9 >> 63) + v9;
      if ( v4 == v3[2] )
        std::vector<ShellExperienceListener>::_Reserve(v3);
      v6 = *v3 + 40 * v10;
      v5 = v3[1];
      if ( !v5 )
        goto LABEL_8;
    }
    ShellExperienceListener::ShellExperienceListener(v5, v6);
LABEL_8:
    v3[1] += 40LL;
    v7 = **(wil ***)(a1 + 16);
    *(_QWORD *)v7 = *(_QWORD *)(*(_QWORD *)a1 + 256LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v7);
  }
  return result;
}
