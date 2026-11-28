/*
 * XREFs of ?_SaveExistingCellArray@CCellArrayManager@@AEAAJXZ @ 0x1805CC614
 * Callers:
 *     ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805CC160 (-_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CAADC (--$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 */

__int64 __fastcall CCellArrayManager::_SaveExistingCellArray(CCellArrayManager *this)
{
  __int64 v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  bool v6; // zf
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCellArrayManager *v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 11);
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 24LL))(v1, (char *)this + 88);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = *((_QWORD *)this + 10) == 0LL;
    v7 = 1;
    v11 = this;
    if ( !v6 )
    {
      v8 = 0LL;
      do
      {
        if ( (unsigned int)v8 >= *((_DWORD *)this + 17) )
          break;
        v9 = *((_QWORD *)this + 10);
        if ( *(_DWORD *)(v9 + 36 * v8) == 1 )
          v7 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_>(
                 &v11,
                 (_OWORD *)(v9 + 4 + 36 * v8),
                 (__int128 *)(v9 + 20 + 36 * v8));
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v7 );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x24C,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
