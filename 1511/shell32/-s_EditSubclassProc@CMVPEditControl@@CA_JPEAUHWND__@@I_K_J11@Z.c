/*
 * XREFs of ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18039F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039ABE4 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 */

LRESULT __fastcall CMVPEditControl::s_EditSubclassProc(
        HWND hWnd,
        UINT uMsg,
        HFONT wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+28h] [rbp-20h]
  CMVPEditControl *v13[3]; // [rsp+30h] [rbp-18h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v13, dwRefData);
  v10 = CMVPEditControl::_EditSubclassProc((HWND *)v13[0], hWnd, uMsg, wParam, lParam, v12);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
  return v10;
}
