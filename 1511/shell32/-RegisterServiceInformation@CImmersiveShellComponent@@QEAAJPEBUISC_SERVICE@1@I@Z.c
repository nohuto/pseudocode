/*
 * XREFs of ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1804F0C08
 * Callers:
 *     ??$MakeAndInitialize@VUAssistServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804F0654 (--$MakeAndInitialize@VUAssistServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CImmersiveShellComponent@@@@@@QEAAJ_K0@Z @ 0x1805C4768 (-_EnsureCapacity@-$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

__int64 __fastcall CImmersiveShellComponent::RegisterServiceInformation(
        CImmersiveShellComponent *this,
        const struct CImmersiveShellComponent::ISC_SERVICE *a2)
{
  __int64 v2; // r8
  const struct CImmersiveShellComponent::ISC_SERVICE *v3; // rbp
  int v4; // esi
  __int64 v6; // r14
  __int64 v7; // rdx
  int v8; // eax

  v2 = 0LL;
  v3 = a2;
  v4 = 0;
  do
  {
    if ( v4 )
      break;
    v6 = *((_QWORD *)v3 + 2);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, const struct CImmersiveShellComponent::ISC_SERVICE *, __int64))(*(_QWORD *)v6 + 8LL))(
        *((_QWORD *)v3 + 2),
        a2,
        v2);
    v7 = *((_QWORD *)this + 3);
    v2 = 0LL;
    if ( v7 == *((_QWORD *)this + 5) )
    {
      v8 = CTSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CImmersiveShellComponent::ISC_SERVICE>>::_EnsureCapacity(
             (char *)this + 16,
             v7 + 1,
             0LL);
      v2 = (unsigned int)v8;
      if ( v8 < 0 )
        continue;
    }
    ++*((_QWORD *)this + 3);
    a2 = (const struct CImmersiveShellComponent::ISC_SERVICE *)(32LL * *((_QWORD *)this + 3)
                                                              + *((_QWORD *)this + 2)
                                                              - 32LL);
    if ( a2 )
    {
      *(_OWORD *)a2 = *(_OWORD *)v3;
      *((_OWORD *)a2 + 1) = *((_OWORD *)v3 + 1);
    }
    v4 = 1;
  }
  while ( (int)v2 >= 0 );
  return (unsigned int)v2;
}
