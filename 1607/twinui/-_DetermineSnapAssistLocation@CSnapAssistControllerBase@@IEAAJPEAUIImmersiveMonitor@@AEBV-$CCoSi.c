/*
 * XREFs of ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x18005CB10
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x18005D360 (-GetCorrectedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_DetermineSnapAssistLocation(
        __int64 a1,
        CImmersiveMonitor *a2,
        __int64 **a3,
        tagRECT *a4)
{
  tagRECT *v4; // rdi
  __int64 v7; // rax
  unsigned int LastError; // r14d
  int (*v9)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned int v11; // ebx
  HRGN v12; // rbx
  const char *v13; // r9
  __int64 v14; // rcx
  void (__fastcall *v15)(__int64, RECT *); // rax
  HRGN v16; // rax
  const char *v17; // r9
  HRGN v18; // rdi
  unsigned __int64 v19; // r13
  int v20; // r15d
  __int64 v22; // rdx
  HRGN v23; // rax
  const char *v24; // r9
  HRGN v25; // rsi
  RECT rect; // [rsp+28h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-38h] BYREF
  RECT v29; // [rsp+48h] [rbp-28h] BYREF
  RECT v30; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a4;
  SetRectEmpty(a4);
  v7 = *(_QWORD *)a2;
  LastError = 0;
  *(_QWORD *)&rect.left = 0LL;
  *(_QWORD *)&rect.right = 0LL;
  v9 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(v7 + 88);
  if ( v9 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a2, &rect);
  else
    WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, RECT *))v9)(a2, &rect);
  v11 = WorkArea;
  if ( WorkArea >= 0 )
  {
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v12 = CreateRectRgnIndirect(&rect);
    if ( !v12 )
      return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                             retaddr,
                             (void *)0xE7,
                             (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                             v13);
    if ( a3[1] )
    {
      v14 = **a3;
      v15 = *(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v14 + 56LL);
      if ( (char *)v15 == (char *)CSnappedWindow::GetCorrectedFramePosition )
        CSnappedWindow::GetCorrectedFramePosition(v14, &v29);
      else
        v15(v14, &v29);
      v16 = CreateRectRgnIndirect(&v29);
      v18 = v16;
      if ( !v16 )
      {
        v22 = 240LL;
        goto LABEL_29;
      }
      v19 = 1LL;
      v20 = CombineRgn(v12, v12, v16, 4);
      if ( v20 != 1 )
      {
        while ( v20 && v19 < (unsigned __int64)a3[1] )
        {
          (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)(*a3)[v19] + 56LL))((*a3)[v19], &v30);
          v23 = CreateRectRgnIndirect(&v30);
          v25 = v23;
          if ( !v23 )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xF9,
                          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                          v24);
            goto LABEL_26;
          }
          v20 = CombineRgn(v12, v12, v23, 4);
          DeleteObject(v25);
          ++v19;
          if ( v20 == 1 )
            goto LABEL_25;
        }
      }
      if ( v20 != 2 )
      {
LABEL_25:
        LastError = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)0x8007139FLL,
          (int)a4);
LABEL_26:
        DeleteObject(v18);
        goto LABEL_16;
      }
      DeleteObject(v18);
      v4 = a4;
    }
    if ( GetRgnBox(v12, &rc) )
    {
      CopyRect(v4, &rc);
LABEL_16:
      DeleteObject(v12);
      return LastError;
    }
    v22 = 257LL;
LABEL_29:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v22,
                  (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                  v17);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE0,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)WorkArea,
    (int)a4);
  return v11;
}
