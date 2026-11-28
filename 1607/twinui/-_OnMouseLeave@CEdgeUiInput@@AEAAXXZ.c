/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18000C458
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18034EA7C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000B700 (-MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  HWND v2; // rax
  struct IEdgeUiInput *v3; // rdx
  __int64 (__fastcall *v4)(CEdgeUiManager *, struct IEdgeUiInput *); // rax
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-30h] BYREF
  int *v7; // [rsp+28h] [rbp-28h]
  int v8; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+10h] BYREF
  CEdgeUiManager *v11; // [rsp+68h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 30) == 8 )
  {
    v5 = *((_QWORD *)this + 16);
    v7 = &v10;
    v10 = 1;
    v6 = 17;
    v8 = 4;
    SetWindowCompositionAttribute(v5, &v6);
  }
  if ( *((_QWORD *)this + 12) && !*((_QWORD *)this + 20) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  v2 = (HWND)*((_QWORD *)this + 16);
  *(_WORD *)((char *)this + 139) = 0;
  EventTrack.hwndTrack = v2;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v11 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, &v11) >= 0 )
  {
    v3 = (CEdgeUiInput *)((char *)this + 16);
    v4 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *))(*(_QWORD *)v11 + 112LL);
    if ( v4 == CEdgeUiManager::MouseLeaveOnCornerOrEdge )
      CEdgeUiManager::MouseLeaveOnCornerOrEdge(v11, v3);
    else
      v4(v11, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
}
