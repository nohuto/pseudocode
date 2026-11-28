/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18034EC70
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18034E540 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x18034E590 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18034EA7C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000C8C4 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18026FB74 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18034E8D8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v3; // r14
  int SystemMetrics; // eax
  struct tagPOINT v5; // rcx
  __int64 v6; // rbx
  HWND v7; // rcx
  HWND v8; // rcx
  unsigned int CornerOrEdge; // eax
  __int64 v10; // rcx
  bool v11; // r9
  struct tagPOINT v12; // r10
  char v13; // r11
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v17; // [rsp+88h] [rbp+38h]

  v17 = a2;
  if ( *((_BYTE *)this + 136) )
  {
    v3 = (__int64 *)((char *)this + 96);
    if ( !*((_QWORD *)this + 12) )
    {
      SystemMetrics = GetSystemMetrics(68);
      v5 = v17;
      if ( (int)abs32(*((_DWORD *)this + 44) - v17.x) <= SystemMetrics )
      {
        if ( (int)abs32(*((_DWORD *)this + 45) - v17.y) <= GetSystemMetrics(69) )
          return;
        v5 = v17;
      }
      *((struct tagPOINT *)this + 22) = v5;
      v16 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                  &v16) < 0 )
        goto LABEL_15;
      v6 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      if ( (*(int (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, (char *)this + 16, v3) < 0 )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
      }
      else
      {
        v7 = (HWND)*((_QWORD *)this + 16);
        Point = (tagPOINT)*((_QWORD *)this + 22);
        ClientToScreen(v7, &Point);
        if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 72LL))(*v3, Point) )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
LABEL_14:
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 96LL))(v16, (char *)this + 16);
        }
      }
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      return;
    }
    v8 = (HWND)*((_QWORD *)this + 16);
    Point = a2;
    ClientToScreen(v8, &Point);
    if ( *v3 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 80LL))(*v3, Point) )
    {
      CEdgeUiInput::_CancelMouseDrag(this);
      v16 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                  &v16) >= 0 )
        goto LABEL_14;
      goto LABEL_15;
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *(_DWORD *)(v10 + 120) == 8 && !*(_BYTE *)(v10 + 140) )
      {
        EventTrack.hwndTrack = *(HWND *)(v10 + 128);
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.dwHoverTime = 0;
        *((_BYTE *)this + 140) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge(v10, CornerOrEdge, v12, v13, 0, v11);
    }
  }
}
