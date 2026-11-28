/*
 * XREFs of ?GatherWindows@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJPEAUHWND__@@@Z @ 0x180040F64
 * Callers:
 *     ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x18009D8D0 (-v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 *     ?GetCloakableWindows@CWin32ApplicationView@@UEAAJPEAIPEAPEAPEAUHWND__@@@Z @ 0x1802BE640 (-GetCloakableWindows@CWin32ApplicationView@@UEAAJPEAIPEAPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?EnumThreadWindows@AssociatedWindowWin32Calls@ApplicationViewManagement@@SAHKP6AHPEAUHWND__@@_J@Z1@Z @ 0x180041130 (-EnumThreadWindows@AssociatedWindowWin32Calls@ApplicationViewManagement@@SAHKP6AHPEAUHWND__@@_J@.c)
 *     ?Finalize@ChromeWindowGatherer@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJAEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z @ 0x180041140 (-Finalize@ChromeWindowGatherer@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@Applica.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAXXZ @ 0x18018CAB8 (-RemoveAll@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CSimpleA.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?IsEligibleToolWindow@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAHPEAUHWND__@@@Z @ 0x1802BED50 (-IsEligibleToolWindow@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewM.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::GatherWindows(
        _QWORD *a1,
        HWND a2)
{
  DWORD WindowThreadProcessId; // r14d
  void *v5; // r8
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  tagRECT v9; // xmm6
  void *v10; // r8
  __int64 v11; // rbx
  _BYTE *v13; // rax
  _BYTE *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  const char *v17; // r9
  int v18; // eax
  _QWORD *v19; // rdx
  const char *v20; // r9
  LONG bottom; // r8d
  LONG right; // edx
  LONG top; // ecx
  LONG left; // eax
  void *v25; // r8
  const char *v26; // r9
  int v27; // eax
  HWND *v28; // rcx
  int v29[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+38h] [rbp-D0h]
  __int64 v32; // [rsp+40h] [rbp-C8h]
  LPARAM lParam; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v34; // [rsp+50h] [rbp-B8h]
  _QWORD *v35; // [rsp+58h] [rbp-B0h]
  __int64 v36; // [rsp+60h] [rbp-A8h]
  tagRECT v37; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v38[2]; // [rsp+78h] [rbp-90h] BYREF
  tagRECT v39; // [rsp+88h] [rbp-80h]
  HWND hWnd; // [rsp+98h] [rbp-70h]
  tagRECT Rect; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v42[8]; // [rsp+B8h] [rbp-50h] BYREF
  HWND v43; // [rsp+C0h] [rbp-48h]
  tagRECT v44; // [rsp+C8h] [rbp-40h]
  _BYTE v45[32]; // [rsp+D8h] [rbp-30h] BYREF
  int v46; // [rsp+F8h] [rbp-10h]
  char v47; // [rsp+108h] [rbp+0h] BYREF
  int v48; // [rsp+10Ch] [rbp+4h]
  HWND v49; // [rsp+110h] [rbp+8h]
  tagRECT v50; // [rsp+118h] [rbp+10h]
  _BYTE v51[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v52[520]; // [rsp+148h] [rbp+40h] BYREF
  int v53; // [rsp+350h] [rbp+248h]
  wil::details::in1diag3 *retaddr; // [rsp+3A0h] [rbp+298h]

  v36 = -2LL;
  ((void (*)(void))CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll)();
  WindowThreadProcessId = GetWindowThreadProcessId(a2, 0LL);
  if ( !WindowThreadProcessId )
  {
    v8 = -2147023496;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
      (const char *)0x80070578LL,
      v29[0]);
    return v8;
  }
  if ( GetWindowRect(a2, &Rect) )
  {
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           (__int64)v29,
           4uLL,
           v5);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
        (const char *)(unsigned int)v7,
        v29[0]);
      goto LABEL_8;
    }
    v47 = 0;
    v48 = -1;
    v49 = a2;
    v9 = Rect;
    v50 = Rect;
    memset_0(v51, 0, 0x228uLL);
    v53 = 0;
    v42[0] = 0;
    v43 = a2;
    v44 = v9;
    memset_0(v45, 0, sizeof(v45));
    v46 = 0;
    LOBYTE(v38[0]) = 0;
    v38[1] = a2;
    v39 = v9;
    hWnd = 0LL;
    lParam = (LPARAM)&v47;
    v34 = v42;
    v35 = v38;
    ApplicationViewManagement::AssociatedWindowWin32Calls::EnumThreadWindows(
      WindowThreadProcessId,
      EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_df7356024bf744f3615be68a3ea90a6d_>,
      (LPARAM)&lParam);
    if ( v53 == 15 && !v47 )
    {
      v13 = v51;
      while ( *(_QWORD *)v13 )
      {
        v13 += 8;
        if ( v13 == v52 )
        {
          v14 = v51;
          v15 = v30;
          while ( 1 )
          {
            v16 = *(_QWORD *)v14;
            v17 = 0LL;
            if ( v15 == v32 )
            {
              v18 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (__int64)v29,
                      v15 + 1,
                      v10);
              v17 = (const char *)(unsigned int)v18;
              if ( v18 < 0 )
                break;
              v15 = v30;
            }
            v30 = ++v15;
            v19 = (_QWORD *)(*(_QWORD *)v29 - 8LL + 8 * v15);
            if ( v19 )
              *v19 = v16;
            if ( (int)v17 < 0 )
              break;
            v14 += 8;
            if ( v14 == v52 )
              goto LABEL_5;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBF,
            (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
            v17,
            v29[0]);
          break;
        }
      }
    }
LABEL_5:
    ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::ChromeWindowGatherer::Finalize(
      v42,
      v29);
    if ( hWnd
      && (unsigned int)ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::IsEligibleToolWindow(hWnd) )
    {
      v37 = 0LL;
      if ( GetWindowRect(hWnd, &v37) )
      {
        bottom = v39.bottom;
        if ( v37.bottom > v39.bottom )
          bottom = v37.bottom;
        right = v39.right;
        if ( v37.right > v39.right )
          right = v37.right;
        top = v39.top;
        if ( v37.top < v39.top )
          top = v37.top;
        left = v39.left;
        if ( v37.left < v39.left )
          left = v37.left;
        lParam = __PAIR64__(top, left);
        v34 = (_BYTE *)__PAIR64__(bottom, right);
        if ( (unsigned __int8)Geometry::operator==(&lParam, &v37) )
        {
          v26 = 0LL;
          v11 = v30;
          if ( v30 == v32 )
          {
            v27 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    (__int64)v29,
                    v30 + 1,
                    v25);
            v26 = (const char *)(unsigned int)v27;
            v11 = v30;
            if ( v27 < 0 )
              goto LABEL_44;
          }
          v30 = ++v11;
          v28 = (HWND *)(*(_QWORD *)v29 - 8LL + 8 * v11);
          if ( v28 )
            *v28 = hWnd;
          if ( (int)v26 < 0 )
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x16E,
              (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
              v26,
              v29[0]);
          goto LABEL_7;
        }
      }
      else
      {
        wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x16B,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
          v20);
      }
    }
    v11 = v30;
LABEL_7:
    *a1 = *(_QWORD *)v29;
    a1[2] = v31;
    a1[1] = v11;
    a1[3] = v32;
    *(_QWORD *)v29 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    v32 = 0LL;
    v8 = 0;
LABEL_8:
    CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll(v29);
    return v8;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x184,
           (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
           v6);
}
