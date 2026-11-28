/*
 * XREFs of ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1805AE4DC
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180056900 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180057B64 (-s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppLayoutOperation::_AddAnimationOnlyOperationItem(_QWORD *a1, __int64 a2, char a3)
{
  int v6; // esi
  __int64 (__fastcall **v7)(_QWORD, GUID *, _QWORD); // rbx
  void *v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rdx
  __int64 v12; // [rsp+58h] [rbp-39h]
  __int64 (__fastcall **v13)(_QWORD, GUID *, _QWORD); // [rsp+68h] [rbp-29h] BYREF
  __int64 (__fastcall **v14)(_QWORD, GUID *, _QWORD); // [rsp+70h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v16[2]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v17[3]; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v18[3]; // [rsp+B0h] [rbp+1Fh] BYREF

  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  v16[0] = 0LL;
  v16[1] = 0LL;
  v15[0] = 0LL;
  v15[1] = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v14);
  v6 = CAppLayoutOperationItem::s_CreateInstance(
         a2,
         (__int64)v18,
         (__int64)v17,
         (__int64)v16,
         (__int64)v16,
         (__int64)v15,
         (__int64)v15,
         0,
         0,
         a3,
         v12,
         &v14);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v13 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
    v9 = a1[15];
    v6 = 0;
    if ( v9 != a1[17]
      || (v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)(a1 + 14),
                 v9 + 1,
                 v8),
          v6 >= 0) )
    {
      v10 = (__int64 *)(a1[14] + 8 * a1[15]++);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != (__int64 *)&v13 )
        {
          *v10 = (__int64)v7;
          v13 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v6;
}
