/*
 * XREFs of ?ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z @ 0x18042533C
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x1804255F0 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802729F8 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall VirtualDesktopHelpers::ConvertDesktopFilter(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  void *v5; // r8
  int v6; // r14d
  __int64 v7; // rdx
  _QWORD *v8; // r12
  int v9; // esi
  _QWORD *v10; // rdx
  void *v11; // rcx
  int v12; // eax
  void *v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  CEnumerableObjectCollection *v23[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-30h] BYREF
  int v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v29; // [rsp+C0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+48h] BYREF

  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v23, a1);
  ObjectArrayAdapter<IApplicationView>::begin((__int64)v23, (__int64)&v24);
  ObjectArrayAdapter<IApplicationView>::end((__int64)v23, (__int64)&v26);
  v3 = 0;
  while ( v24 != v26 || v25[1] != v27[1] )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v24, &v21);
    v20 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v21, &v20) < 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v22);
      if ( v12 >= 0 )
      {
        v14 = a2[1];
        if ( v14 == a2[3] )
        {
          v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)a2,
                 v14 + 1,
                 v13);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B,
              (__int64)"Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h",
              (const char *)(unsigned int)v9);
LABEL_25:
            v18 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
            v3 = v9;
            break;
          }
        }
        v15 = (_QWORD *)(*a2 + 8 * a2[1]++);
        if ( v15 )
          *v15 = v22;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19,
          (__int64)"Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h",
          (const char *)(unsigned int)v12);
      }
    }
    else
    {
      v29 = 0;
      pv = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v20 + 32LL))(v20, &v29, &pv);
      if ( v4 >= 0 )
      {
        v6 = 0;
        if ( v29 )
        {
          while ( 1 )
          {
            v7 = a2[1];
            v8 = pv;
            if ( v7 == a2[3] )
            {
              v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                     (__int64)a2,
                     v7 + 1,
                     v5);
              if ( v9 < 0 )
                break;
            }
            v10 = (_QWORD *)(*a2 + 8 * a2[1]++);
            if ( v10 )
              *v10 = v8[v6];
            if ( ++v6 >= v29 )
              goto LABEL_13;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12,
            (__int64)"Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h",
            (const char *)(unsigned int)v9);
          v17 = pv;
          pv = 0LL;
          CoTaskMemFree(v17);
          goto LABEL_25;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE,
          (__int64)"Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h",
          (const char *)(unsigned int)v4);
      }
LABEL_13:
      v11 = pv;
      pv = 0LL;
      CoTaskMemFree(v11);
    }
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
    ++v24;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v24);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v27);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v23);
  return v3;
}
