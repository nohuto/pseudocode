/*
 * XREFs of ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109B38
 * Callers:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109AB0 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804FA884 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180103410 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801097E8 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18010A4AC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLayoutDefinitionFromItem(unsigned int a1, struct IShellItem *a2, HWND a3, void **a4)
{
  int CommonFrame; // ebx
  int (*v9)(CFSFolder *__hidden, HWND, const struct _GUID *, void **); // rax
  int v10; // eax
  int (*v11)(CFSFolder *__hidden, HWND, const struct _GUID *, void **); // rax
  int ViewObject; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(RTL_SRWLOCK *, enum tagLAYOUTTYPE *); // rax
  void (*v15)(void); // rax
  void *v17; // [rsp+30h] [rbp-40h] BYREF
  CFSFolder *v18; // [rsp+38h] [rbp-38h] BYREF
  CFolderTypeDescription *v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v21; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  CommonFrame = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, CFSFolder **))a2->lpVtbl->BindToHandler)(
                  a2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v18);
  if ( CommonFrame >= 0 )
  {
    v9 = *(int (**)(CFSFolder *__hidden, HWND, const struct _GUID *, void **))(*(_QWORD *)v18 + 64LL);
    if ( v9 == CFSFolder::CreateViewObject )
      v10 = CFSFolder::CreateViewObject(v18, a3, &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2, &v17);
    else
      v10 = ((__int64 (__fastcall *)(CFSFolder *, HWND, GUID *, void **))v9)(
              v18,
              a3,
              &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
              &v17);
    CommonFrame = v10;
    if ( v10 >= 0 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, void **))(*(_QWORD *)v17 + 24LL))(
                      v17,
                      a1,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    else if ( !a1 )
    {
      v11 = *(int (**)(CFSFolder *__hidden, HWND, const struct _GUID *, void **))(*(_QWORD *)v18 + 64LL);
      if ( v11 == CFSFolder::CreateViewObject )
        ViewObject = CFSFolder::CreateViewObject(v18, a3, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
      else
        ViewObject = ((__int64 (__fastcall *)(CFSFolder *, HWND, GUID *, void **))v11)(
                       v18,
                       a3,
                       &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                       a4);
      CommonFrame = ViewObject;
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v20 = 1;
      if ( (int)GetShellFolderTypeFromItem(a2, &v21) >= 0
        && (int)SHGetFolderTypeDescription(&v21, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v19) >= 0 )
      {
        v14 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum tagLAYOUTTYPE *))(*(_QWORD *)v19 + 72LL);
        if ( v14 == CFolderTypeDescription::GetLayout )
          CFolderTypeDescription::GetLayout((RTL_SRWLOCK *)v19, (enum tagLAYOUTTYPE *)&v20);
        else
          v14((RTL_SRWLOCK *)v19, (enum tagLAYOUTTYPE *)&v20);
        v15 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
        if ( (char *)v15 == (char *)CFolderTypeDescription::Release )
          CFolderTypeDescription::Release(v19);
        else
          v15();
      }
      CommonFrame = CreateCommonFrame(v13, v20, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)CommonFrame;
}
