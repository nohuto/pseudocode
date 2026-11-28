/*
 * XREFs of ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802BA8D4
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18021A240 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x1802AB8E0 (-GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1805931A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 */

void __fastcall CDVDropTarget::_PerformDrop(
        CDVDropTarget *this,
        EdpHelpers *a2,
        struct IDropTarget *a3,
        struct IDropTarget *a4,
        unsigned int a5,
        struct _POINTL a6,
        const struct _ITEMID_CHILD *a7,
        unsigned int *a8)
{
  int v12; // esi
  const unsigned __int16 *SecuritySet; // [rsp+20h] [rbp-81h]
  __int64 v14; // [rsp+58h] [rbp-49h] BYREF
  GUID fmtid; // [rsp+60h] [rbp-41h] BYREF
  DWORD pid; // [rsp+70h] [rbp-31h]
  SORTCOLUMN v17; // [rsp+78h] [rbp-29h] BYREF

  v12 = 0;
  if ( ((__int64 (__fastcall *)(struct IDropTarget *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_e0eecf93_8b48_44af_a377_07852487b85c,
         &v14) < 0 )
  {
    if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, (HWND)a3, a4, 0LL, SecuritySet) >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))a3->lpVtbl[2].QueryInterface)(a3, a4, a5, a6, a8);
  }
  else
  {
    fmtid = (GUID)0LL;
    pid = 0;
    if ( (int)CDefView::GetSortColumns((CDVDropTarget *)((char *)this - 448), &v17, 1u) >= 0 )
    {
      pid = v17.propkey.pid;
      fmtid = v17.propkey.fmtid;
    }
    LOBYTE(v12) = (unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 448)) == 0;
    (*(void (__fastcall **)(__int64, struct IDropTarget *, _QWORD, struct _POINTL, const struct _ITEMID_CHILD *, int, GUID *, _DWORD, unsigned int *))(*(_QWORD *)v14 + 56LL))(
      v14,
      a4,
      a5,
      a6,
      a7,
      v12,
      &fmtid,
      *a8,
      a8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
}
