/*
 * XREFs of ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18002B178
 * Callers:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0F8 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18047D504 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B310 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800437A0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180043840 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180044E28 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLayoutDefinitionFromItem(unsigned int a1, struct IShellItem *a2, __int64 a3, _QWORD *a4)
{
  int CommonFrame; // ebx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *); // rax
  void (*v11)(void); // rax
  struct _GUID v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  CFolderTypeDescription *v16; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-1h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp+7h] BYREF

  *a4 = 0LL;
  CommonFrame = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                  a2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v14);
  if ( CommonFrame >= 0 )
  {
    CommonFrame = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                    v14,
                    a3,
                    &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
                    &v15);
    if ( CommonFrame >= 0 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      a1,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else if ( !a1 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v14 + 64LL))(
                      v14,
                      a3,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v17 = 1;
      if ( (int)GetShellFolderTypeFromItem(a2, &v18) >= 0 )
      {
        v13 = v18;
        if ( (int)_GetOrCreateFolderTypeDescription(&v13, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&v16) >= 0 )
        {
          v10 = *(__int64 (__fastcall **)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *))(*(_QWORD *)v16 + 72LL);
          if ( v10 == CFolderTypeDescription::GetLayout )
            CFolderTypeDescription::GetLayout(v16, (enum tagLAYOUTTYPE *)&v17);
          else
            v10(v16, (enum tagLAYOUTTYPE *)&v17);
          v11 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
          if ( (char *)v11 == (char *)CFolderTypeDescription::Release )
            CFolderTypeDescription::Release(v16);
          else
            v11();
        }
      }
      CommonFrame = CreateCommonFrame(v9, v17, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)CommonFrame;
}
