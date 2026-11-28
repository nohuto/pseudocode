/*
 * XREFs of ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x180435FF8
 * Callers:
 *     ?v_ContextMenu@SwitchItemThumbnailElement@@MEAAXAEBVContextMenuArgs@@@Z @ 0x180436370 (-v_ContextMenu@SwitchItemThumbnailElement@@MEAAXAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180400EEC (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x180401924 (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1804362A0 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x18043B244 (-GetScreenLocation@ContextMenuArgs@@QEBA-AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18057DAF8 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18057E2F8 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::ShowContextMenu(
        SwitchItemThumbnailElement *this,
        const struct ContextMenuArgs *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  HWND hWnd; // rdi
  LANGID ThreadUILanguage_0; // ax
  int v13; // eax
  unsigned int v14; // ebx
  HWND v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 i; // rbx
  CapabilityUtils::CapabilityDisplayData *v18; // rcx
  int hData[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HMENU hMenu; // [rsp+80h] [rbp+20h] BYREF
  __int64 x; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 40LL))(
         *((_QWORD *)this + 70),
         *((_QWORD *)this + 69)) )
  {
    v4 = *((_QWORD *)this + 70);
    hMenu = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU *))(*(_QWORD *)v4 + 48LL))(
           v4,
           *((_QWORD *)this + 69),
           &hMenu);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        (const char *)(unsigned int)v5);
      CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&hMenu);
      return v6;
    }
    _SHPrettyMenu(hMenu);
    ContextMenuArgs::GetScreenLocation(a2, &x, this);
    v8 = *(_QWORD *)this;
    v9 = x;
    v26 = x;
    v10 = (*(__int64 (__fastcall **)(SwitchItemThumbnailElement *))(v8 + 328))(this);
    *(_QWORD *)hData = 0LL;
    hWnd = (HWND)v10;
    *(_QWORD *)v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)hMenu, v10, (int)&v26, 8, hData);
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v13 = IsBiDiLocale(ThreadUILanguage_0);
    v14 = TrackPopupMenu(hMenu, (v13 != 0 ? 0x8008 : 0) | 0x102, v9, SHIDWORD(x), 0, hWnd, 0LL);
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(hMenu, (HMENU)hWnd, v15);
    if ( v14 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 70) + 88LL))(
        *((_QWORD *)this + 70),
        *((_QWORD *)this + 69),
        v14);
    v16 = *(_QWORD *)v20;
    for ( i = 0LL; i < v16; ++i )
    {
      v18 = *(CapabilityUtils::CapabilityDisplayData **)(*(_QWORD *)hData + 8 * i);
      if ( v18 )
      {
        CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v18);
        v16 = *(_QWORD *)v20;
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)hData);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)hData);
    CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&hMenu);
  }
  return 0LL;
}
