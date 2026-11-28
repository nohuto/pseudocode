/*
 * XREFs of ?GetPropertyKeysFromChangeArray@@YAJPEAUIPropertyChangeArray@@AEAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x1802890A4
 * Callers:
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180289E1C (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QEAAJ_K0@Z @ 0x180289BEC (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 */

__int64 __fastcall GetPropertyKeysFromChangeArray(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // r14d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 532LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\propapply.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
         a2,
         v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 533LL;
    goto LABEL_3;
  }
  v8 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
             a1,
             v8,
             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
             &v15);
      v5 = v9;
      if ( v9 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 32LL))(v15, &v16);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = 539LL;
        goto LABEL_19;
      }
      v10 = a2[1];
      if ( v10 == a2[3] )
      {
        v5 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
               a2,
               v10 + 1);
        if ( (v5 & 0x80000000) != 0 )
        {
          v12 = v5;
          v13 = 540LL;
          goto LABEL_20;
        }
      }
      ++a2[1];
      v11 = *a2 + 4 * (5LL * a2[1] - 5);
      if ( v11 )
      {
        *(_OWORD *)v11 = v16;
        *(_DWORD *)(v11 + 16) = v17;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
      if ( ++v8 >= v14 )
        return 0LL;
    }
    v13 = 537LL;
LABEL_19:
    v12 = (unsigned int)v9;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\propapply.cpp",
      (const char *)v12);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    return v5;
  }
  return 0LL;
}
