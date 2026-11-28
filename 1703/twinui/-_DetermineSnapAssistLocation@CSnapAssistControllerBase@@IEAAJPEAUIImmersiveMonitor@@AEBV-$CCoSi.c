/*
 * XREFs of ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x18042359C
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180423DB4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_DetermineSnapAssistLocation(
        CSnapAssistControllerBase *this,
        IImmersiveMonitor *pMonitor,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *rgSnappedWindows,
        tagRECT *prcArea)
{
  struct tagRECT *v4; // rdi
  IImmersiveMonitor_vtbl *v7; // rax
  unsigned int LastError; // r14d
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRGN v12; // rbx
  const char *v13; // r9
  HRGN v14; // rax
  const char *v15; // r9
  HRGN v16; // rdi
  unsigned int v17; // edx
  unsigned __int64 v18; // r13
  int v19; // r15d
  HRGN v20; // rax
  const char *v21; // r9
  HRGN v22; // rsi
  Geometry::CRect rcWorkArea; // [rsp+28h] [rbp-48h] BYREF
  Geometry::CRect rcSnapAssistLocation; // [rsp+38h] [rbp-38h] BYREF
  Geometry::CRect rcFirstSnappedWindow; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect rcWindow; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = prcArea;
  SetRectEmpty(prcArea);
  v7 = pMonitor->__vftable;
  LastError = 0;
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  v9 = v7->GetWorkArea(pMonitor, &rcWorkArea);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE0u,
      "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v9);
    return v10;
  }
  *(_QWORD *)&rcSnapAssistLocation.left = 0LL;
  *(_QWORD *)&rcSnapAssistLocation.right = 0LL;
  v12 = CreateRectRgnIndirect(&rcWorkArea);
  if ( v12 )
  {
    if ( rgSnappedWindows->_celem )
    {
      rgSnappedWindows->_parray->ptr_->GetCorrectedFramePosition(rgSnappedWindows->_parray->ptr_, &rcFirstSnappedWindow);
      v14 = CreateRectRgnIndirect(&rcFirstSnappedWindow);
      v16 = v14;
      if ( !v14 )
      {
        v17 = 240;
        goto LABEL_21;
      }
      v18 = 1LL;
      v19 = CombineRgn(v12, v12, v14, 4);
      if ( v19 != 1 )
      {
        while ( v19 && v18 < rgSnappedWindows->_celem )
        {
          rgSnappedWindows->_parray[v18].ptr_->GetCorrectedFramePosition(rgSnappedWindows->_parray[v18].ptr_, &rcWindow);
          v20 = CreateRectRgnIndirect(&rcWindow);
          v22 = v20;
          if ( !v20 )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          0xF9u,
                          "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                          v21);
            goto LABEL_17;
          }
          v19 = CombineRgn(v12, v12, v20, 4);
          DeleteObject(v22);
          ++v18;
          if ( v19 == 1 )
            goto LABEL_16;
        }
      }
      if ( v19 != 2 )
      {
LABEL_16:
        LastError = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xFEu,
          "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          -2147019873);
LABEL_17:
        DeleteObject(v16);
        goto LABEL_23;
      }
      DeleteObject(v16);
      v4 = prcArea;
    }
    if ( GetRgnBox(v12, &rcSnapAssistLocation) )
    {
      CopyRect(v4, &rcSnapAssistLocation);
      goto LABEL_23;
    }
    v17 = 257;
LABEL_21:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v17,
                  "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                  v15);
LABEL_23:
    DeleteObject(v12);
    return LastError;
  }
  return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         0xE7u,
                         "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                         v13);
}
