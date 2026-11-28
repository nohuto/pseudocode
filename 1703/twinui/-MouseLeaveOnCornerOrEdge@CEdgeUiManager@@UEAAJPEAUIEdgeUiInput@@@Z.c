/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008E70
 * Callers:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180009B70 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, IEdgeUiInput *pEdgeInput)
{
  __int64 v4; // rdi
  int v5; // ebx
  HWND v6; // rax
  EDGEUI_INDEX *v7; // rdi
  HWND v8; // r14
  __int64 v9; // rbp
  EDGEUI_INDEX rgEdgeIdxSimulate[2]; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptMouse; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)rgEdgeIdxSimulate = pEdgeInput;
  if ( pEdgeInput )
    pEdgeInput->AddRef(pEdgeInput);
  v4 = 0LL;
  if ( this->_rgInputs[4].ptr_ )
  {
    while ( !SHIsSameObject((IUnknown *)this->_rgInputs[3].ptr_[v4].__vftable, pEdgeInput) )
    {
      if ( (IEdgeUiInput *)++v4 >= this->_rgInputs[4].ptr_ )
        goto LABEL_12;
    }
    v5 = 0;
  }
  else
  {
LABEL_12:
    v5 = -2147319765;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)rgEdgeIdxSimulate);
  if ( v5 >= 0 )
  {
    GetPhysicalCursorPos(&ptMouse);
    v6 = WindowFromPhysicalPoint(ptMouse);
    rgEdgeIdxSimulate[0] = EDGEIDX_TOP;
    v7 = rgEdgeIdxSimulate;
    v8 = v6;
    rgEdgeIdxSimulate[1] = EDGEIDX_BOTTOM;
    while ( 1 )
    {
      v9 = *(int *)v7;
      if ( v8 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&this->_dwShellHookCookie + v9) + 24LL))(*((_QWORD *)&this->_dwShellHookCookie + v9)) )
        break;
      if ( ++v7 == (EDGEUI_INDEX *)&ptMouse )
        return (unsigned int)v5;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&this->_dwShellHookCookie + v9) + 80LL))(
                           *((_QWORD *)&this->_dwShellHookCookie + v9),
                           0LL);
  }
  return (unsigned int)v5;
}
