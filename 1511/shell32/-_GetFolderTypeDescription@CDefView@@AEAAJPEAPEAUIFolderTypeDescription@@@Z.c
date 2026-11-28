/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1802B6830
 * Callers:
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x1802AAC0C (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1802B3F60 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetFolderTypeDescription(CDefView *this, struct IFolderTypeDescription **a2)
{
  IUnknown **v3; // rbx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  int v6; // esi
  IUnknown *ppunk; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (IUnknown **)*((_QWORD *)this + 105);
  *(_OWORD *)v12 = *((_OWORD *)this + 26);
  if ( v3 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*v3)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x5Eu, 0LL, (unsigned __int16 *)v12);
    else
      lpVtbl(v3, 94u, 0LL, (unsigned __int16 *)v12);
  }
  v6 = SHGetFolderTypeDescription((struct _GUID *)v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&ppunk);
  if ( v6 >= 0 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 69),
           &IID_IFolderTypeModifier,
           &GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1,
           &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, struct _GUID *))ppunk->lpVtbl[1].AddRef)(ppunk, pv, &v13) >= 0
          && (int)SHGetFolderTypeDescription(&v13, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&punk) >= 0 )
        {
          IUnknown_Set(&ppunk, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v6;
}
