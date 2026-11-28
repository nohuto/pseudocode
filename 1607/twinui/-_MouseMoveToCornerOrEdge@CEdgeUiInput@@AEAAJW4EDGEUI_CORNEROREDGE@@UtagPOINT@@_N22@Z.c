/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000C8C4
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000C820 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18034EA7C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18034EC70 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000B230 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000B890 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000BA20 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C600 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        struct tagPOINT a3,
        char a4,
        bool a5,
        bool a6)
{
  int v7; // r14d
  bool v8; // r15
  CEdgeUiManager *v9; // rsi
  bool v10; // r13
  struct IEdgeUiInput *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(CEdgeUiManager *, struct IEdgeUiInput *, bool, char, struct tagPOINT, bool *, struct IEdgeUiMouseInvocation **); // rax
  int v15; // eax
  HWND v16; // rcx
  __int64 (__fastcall *v17)(__int64, __int64, struct IImmersiveMonitor *, int *, int); // rax
  int v18; // eax
  struct IEdgeUiMouseInvocation *v19; // rsi
  __int64 (__fastcall *v20)(CEdgeUiManager *, struct IEdgeUiInput *); // rax
  struct IEdgeUiInput *v21; // rdx
  int v22; // eax
  int v24; // [rsp+48h] [rbp-39h] BYREF
  struct IEdgeUiMouseInvocation *v25; // [rsp+50h] [rbp-31h] BYREF
  CEdgeUiManager *v26; // [rsp+58h] [rbp-29h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp-21h] BYREF
  struct IEdgeUiMouseInvocation *v28; // [rsp+68h] [rbp-19h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+70h] [rbp-11h] BYREF
  bool v30; // [rsp+D8h] [rbp+57h] BYREF
  unsigned int v31; // [rsp+E0h] [rbp+5Fh]
  struct tagPOINT v32; // [rsp+E8h] [rbp+67h]
  char v33; // [rsp+F0h] [rbp+6Fh]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v7 = 0;
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 139) )
  {
    v26 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(a1 + 8, &v26);
    if ( v7 < 0 )
    {
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_21;
    }
    v9 = v26;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v10 = a5;
    v11 = (struct IEdgeUiInput *)(a1 + 16);
    LOBYTE(v12) = a6;
    LOBYTE(v13) = a5;
    v14 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *, bool, char, struct tagPOINT, bool *, struct IEdgeUiMouseInvocation **))(*(_QWORD *)v9 + 56LL);
    if ( v14 == CEdgeUiManager::MouseHitCornerOrEdge )
      v15 = CEdgeUiManager::MouseHitCornerOrEdge(v9, v11, a6, a5, v32, &v30, &v25);
    else
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v14)(
              v9,
              v11,
              v12,
              v13,
              v32,
              &v30,
              &v25);
    v7 = v15;
    if ( v15 >= 0 )
    {
      if ( v30 )
      {
        *(_BYTE *)(a1 + 144) = 1;
      }
      else
      {
        v16 = *(HWND *)(a1 + 128);
        Point = v32;
        ClientToScreen(v16, &Point);
        v24 = 0;
        if ( v33 )
        {
          v17 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, int *, int))(*(_QWORD *)v25 + 24LL);
          v18 = v17 == CEdgeInvoker::HitCornerOrEdge
              ? CEdgeInvoker::HitCornerOrEdge((__int64)v25, v31, *(struct IImmersiveMonitor **)&Point, &v24, v10)
              : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v17)(v25, v31, Point, &v24);
          v7 = v18;
          if ( v18 >= 0 )
          {
            v19 = v25;
            if ( *(struct IEdgeUiMouseInvocation **)(a1 + 96) != v25 )
            {
              v28 = v25;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
              v28 = *(struct IEdgeUiMouseInvocation **)(a1 + 96);
              *(_QWORD *)(a1 + 96) = v19;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            }
            if ( (v24 & 1) != 0 )
            {
              v20 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *))(*(_QWORD *)v26 + 72LL);
              v21 = (struct IEdgeUiInput *)(a1 + 16);
              v22 = v20 == CEdgeUiManager::InputObserveStart
                  ? CEdgeUiManager::InputObserveStart(v26, v21)
                  : v20(v26, v21);
              if ( v22 >= 0 )
                CEdgeUiInput::_SetInputObservation((HWND *)a1, 1);
            }
            v8 = (v24 & 2) != 0;
            *(_BYTE *)(a1 + 139) = 1;
LABEL_19:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
            goto LABEL_20;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 144)
      || (*(int (__fastcall **)(CEdgeUiManager *, __int64))(*(_QWORD *)v26 + 72LL))(v26, a1 + 16) >= 0 )
    {
      v7 = 0;
      CEdgeUiInput::_SetInputObservation((HWND *)a1, 1);
      *(_BYTE *)(a1 + 142) = 1;
    }
    goto LABEL_19;
  }
LABEL_21:
  if ( *(_BYTE *)(a1 + 139) && !*(_BYTE *)(a1 + 140) )
  {
    EventTrack.hwndTrack = *(HWND *)(a1 + 128);
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.dwHoverTime = 0;
    if ( v8 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 140) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v7;
}
