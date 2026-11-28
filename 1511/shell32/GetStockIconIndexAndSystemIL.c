/*
 * XREFs of GetStockIconIndexAndSystemIL @ 0x180244EA0
 * Callers:
 *     SHStampIcon @ 0x18027D2FC (SHStampIcon.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1804674A8 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     SHGetStockIconInfo @ 0x1800BEFF0 (SHGetStockIconInfo.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall GetStockIconIndexAndSystemIL(SHSTOCKICONID siid, __int64 SecuritySet, int *a3, _QWORD *a4)
{
  unsigned int v5; // edi
  HRESULT v8; // ebx
  void *v9; // rax
  unsigned int SecuritySet_4; // [rsp+24h] [rbp-DCh]
  void *ppvObj; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v5 = SecuritySet;
  SecuritySet_4 = HIDWORD(SecuritySet);
  memset_0(&psii, 0, sizeof(psii));
  psii.cbSize = 544;
  v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
  if ( v8 >= 0 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, SecuritySet_4);
      if ( v8 >= 0 )
      {
        v9 = ppvObj;
        ppvObj = 0LL;
        *a4 = v9;
        *a3 = psii.iSysImageIndex;
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppvObj);
  }
  return (unsigned int)v8;
}
