/*
 * XREFs of ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x1803FE018
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCApplicationTileInformation@@@12@XZ @ 0x1803F933C (--$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCApplicationTileInf.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CPackageInformation::_CreateAppInfo(
        CPackageInformation *this,
        int a2,
        struct CPackageInformation::PACKAGE_INFORMATION *a3,
        struct IApplicationTileInformation **a4)
{
  struct IApplicationTileInformation **v8; // rax
  struct IApplicationTileInformation *v9; // rbx
  __int64 v10; // rsi
  int v11; // edi
  __int64 v12; // rdx
  struct IApplicationTileInformation **v13; // rcx
  __int64 v15[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = (struct IApplicationTileInformation **)Microsoft::WRL::Details::Make<CApplicationTileInformation>(&v16);
  v9 = *v8;
  *v8 = 0LL;
  v10 = v16;
  v15[0] = (__int64)v9;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v9 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IApplicationTileInformation *, _QWORD, _QWORD, _QWORD, _QWORD, int, __int64))(*(_QWORD *)v9 + 24LL))(
            v9,
            *(_QWORD *)a3,
            *((_QWORD *)a3 + 2),
            *((_QWORD *)a3 + 3),
            *((_QWORD *)a3 + 1),
            a2,
            v15[0]);
    if ( v11 >= 0 )
    {
      v12 = *((_QWORD *)this + 5);
      v11 = 0;
      if ( v12 != *((_QWORD *)this + 7)
        || (v11 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                    (char *)this + 32,
                    v12 + 1),
            v11 >= 0) )
      {
        v13 = (struct IApplicationTileInformation **)(*((_QWORD *)this + 4) + 8 * (*((_QWORD *)this + 5))++);
        if ( v13 )
        {
          *v13 = v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
        }
      }
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
        v11 = 0;
        *a4 = v9;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
  return (unsigned int)v11;
}
