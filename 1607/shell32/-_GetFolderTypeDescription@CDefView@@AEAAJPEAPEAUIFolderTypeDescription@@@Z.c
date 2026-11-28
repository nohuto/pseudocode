/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x180158A68
 * Callers:
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x180159E08 (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x180289680 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFolderTypeDescription(CDefView *this, struct IFolderTypeDescription **a2)
{
  __int128 v3; // xmm0
  IUnknown **v4; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v7; // ebx
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = *((_OWORD *)this + 26);
  v4 = (IUnknown **)*((_QWORD *)this + 105);
  *(_OWORD *)v13 = v3;
  if ( v4 )
  {
    lpVtbl = (*v4)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x5Eu, 0LL, (struct _GUID *)v13);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))lpVtbl)(v4, 94LL, 0LL, v13);
  }
  v7 = SHGetFolderTypeDescription((struct _GUID *)v13, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&ppunk);
  if ( v7 >= 0 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 69),
           &IID_IFolderTypeModifier,
           &GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1,
           &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, struct _GUID *))ppunk->lpVtbl[1].AddRef)(ppunk, pv, &v14) >= 0
          && (int)SHGetFolderTypeDescription(&v14, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&punk) >= 0 )
        {
          IUnknown_Set(&ppunk, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v7;
}
