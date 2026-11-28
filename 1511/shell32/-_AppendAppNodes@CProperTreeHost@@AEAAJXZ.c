/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800A1FE4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800A1B84 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18040FFD0 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z @ 0x180412674 (-_EnsureCapacity@-$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

__int64 __fastcall CProperTreeHost::_AppendAppNodes(IUnknown **this)
{
  HRESULT v2; // ebx
  void *v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  unsigned int i; // esi
  __int64 v7; // rdi
  int v8; // eax
  int v10; // [rsp+20h] [rbp-40h]
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(this[55], &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut);
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v3 + 112LL))(v3, &v13);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v11 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v11);
      v2 = v4;
      if ( v4 >= 0 )
      {
        v4 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
               this + 72,
               v11);
        v2 = v4;
        if ( v4 >= 0 )
        {
          for ( i = 0; i < v11; ++i )
          {
            v12 = 0LL;
            v7 = v13;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
            if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, i, &v12) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, struct IShellItem *, _QWORD, _QWORD))this[51]->lpVtbl[2].QueryInterface)(
                this[51],
                v12,
                0LL,
                0LL);
              v8 = CProperTreeHost::CacheAppEnterpriseIds((CProperTreeHost *)this, v12);
              if ( v8 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x222,
                  (unsigned int)"shell\\shell32\\propertreehost.cpp",
                  (const char *)(unsigned int)v8,
                  0);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
          }
          v2 = 0;
          goto LABEL_15;
        }
        v5 = 539LL;
      }
      else
      {
        v5 = 537LL;
      }
    }
    else
    {
      v5 = 533LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4,
      v10);
LABEL_15:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
