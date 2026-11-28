/*
 * XREFs of ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x180403944
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1804030F0 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x18040045C (--$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@YA-AV-$ComPtr@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180401948 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipCo.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(CLauncherTipContextMenu *this)
{
  HMENU i; // rcx
  int v3; // ebx
  LPVOID v4; // rbx
  int v5; // r15d
  __int64 v6; // r9
  __int64 v7; // rdi
  void *v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR NewItem[264]; // [rsp+58h] [rbp-B0h] BYREF

  for ( i = (HMENU)*((_QWORD *)this + 38); GetMenuItemCount(i) > 0; i = (HMENU)*((_QWORD *)this + 38) )
    DeleteMenu(*((HMENU *)this + 38), 0, 0x400u);
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)this + 176);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_AuthUIShutdownChoices, 0LL, 1u, &GUID_bfdc5e2f_3402_49b3_8740_91d6dc5dbb15, &ppv);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 48LL))(ppv, &v14);
    v14 |= 1u;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    v16 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v16);
    if ( v3 >= 0 )
    {
      v5 = 4000;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, 1LL, &v15) )
          break;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, WCHAR *, int))(*(_QWORD *)ppv + 88LL))(
               ppv,
               v15,
               1LL,
               NewItem,
               260);
        if ( v3 >= 0 )
        {
          CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>(&v17);
          v7 = v17;
          if ( v17 )
          {
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v17 + 16,
                   (__int64)NewItem,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v6);
            if ( v3 >= 0 )
              *(_DWORD *)(v7 + 8) = v15;
            v9 = *((_QWORD *)this + 23);
            if ( v9 != *((_QWORD *)this + 25)
              || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)this + 176,
                        v9 + 1,
                        v8) >= 0 )
            {
              v10 = (__int64 *)(*((_QWORD *)this + 22) + 8 * (*((_QWORD *)this + 23))++);
              if ( v10 )
              {
                *v10 = v7;
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
              }
            }
          }
          if ( v3 >= 0 )
            AppendMenuW(*((HMENU *)this + 38), 0, v5, NewItem);
          if ( v7 )
          {
            v11 = *(_QWORD *)v7;
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(v11 + 16))(v7);
          }
        }
        ++v5;
      }
      while ( v3 >= 0 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
