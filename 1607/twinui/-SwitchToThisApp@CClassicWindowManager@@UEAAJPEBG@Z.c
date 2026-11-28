/*
 * XREFs of ?SwitchToThisApp@CClassicWindowManager@@UEAAJPEBG@Z @ 0x180297BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z @ 0x1800446B4 (-SwitchToThisWindow@CApplicationManagerUtility@@YAXPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCClassicWindowFinderByAppID@@@?$CTSimpleFixedArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCClassicWindowFinderByAppID@@AEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802968C8 (--$FindEx@VCClassicWindowFinderByAppID@@@-$CTSimpleFixedArray@V-$ComPtr@UIClassicWindow@@@WRL@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowManager::SwitchToThisApp(CClassicWindowManager *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  HWND v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h]
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp+28h] BYREF
  CApplicationManagerUtility *v11; // [rsp+78h] [rbp+30h] BYREF
  __int64 *v12; // [rsp+80h] [rbp+38h] BYREF
  const unsigned __int16 *v13; // [rsp+88h] [rbp+40h] BYREF

  v9[1] = -2LL;
  v11 = 0LL;
  v10 = 0;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v13 = a2;
  while ( 1 )
  {
    v12 = 0LL;
    v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IClassicWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::FindEx<CClassicWindowFinderByAppID>(
           (_QWORD *)this + 13,
           &v13,
           (__int64 *)&v12,
           v9,
           v8);
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v12);
    if ( v4 < 0 )
      break;
    v5 = *(_QWORD *)(*((_QWORD *)this + 13) + 8LL * v9[0]);
    v4 = (*(__int64 (__fastcall **)(__int64, CApplicationManagerUtility **, int *))(*(_QWORD *)v5 + 40LL))(
           v5,
           &v11,
           &v10);
    if ( v4 < 0 || v10 )
      break;
    (*(void (__fastcall **)(char *, CApplicationManagerUtility *))(*((_QWORD *)this - 2) + 72LL))(
      (char *)this - 16,
      v11);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v4 >= 0 )
    CApplicationManagerUtility::SwitchToThisWindow(v11, v6);
  return (unsigned int)v4;
}
