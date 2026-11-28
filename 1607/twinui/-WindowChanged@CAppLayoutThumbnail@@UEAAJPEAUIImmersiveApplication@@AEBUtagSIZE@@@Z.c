/*
 * XREFs of ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x1803475F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180275930 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18031C610 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$_InsertAt@AEBV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@_K@Z @ 0x180344938 (--$_InsertAt@AEBV-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIDCompTh.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180347A10 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 */

__int64 __fastcall CAppLayoutThumbnail::WindowChanged(
        CSwitchThumbnailFactory **this,
        struct IImmersiveApplication *a2,
        const struct tagSIZE *a3)
{
  CAppLayoutThumbnail *v3; // r15
  CSwitchThumbnailFactory *v7; // rbx
  int v8; // edi
  struct IDCompThumbnail *v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  int v12; // [rsp+30h] [rbp-49h] BYREF
  CDCompAbstractThumbnail *v13[3]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-21h]
  unsigned int v16; // [rsp+88h] [rbp+Fh]

  v3 = (CAppLayoutThumbnail *)(this - 71);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(v13, this - 71);
  v11 = 0LL;
  v7 = this[11];
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v11);
  v8 = (*(__int64 (__fastcall **)(CSwitchThumbnailFactory *, __int64 *))(*(_QWORD *)v7 + 112LL))(v7, &v11);
  if ( v8 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, v14) >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, int *))(*(_QWORD *)a2 + 104LL))(
             a2,
             v15,
             &v12) >= 0
        && v12 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        v8 = CAppLayoutThumbnail::_CreateThumbnail(v3, (const struct APP_LAYOUT_ENUM_ITEM *)v14, a3, &v10);
        if ( v8 >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::_InsertAt<Microsoft::WRL::ComPtr<IDCompThumbnail> const &>(
            this + 3,
            (__int64 *)&v10,
            v16);
          CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAt(
            this + 3,
            v16 + 1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v11);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v13);
  return (unsigned int)v8;
}
