/*
 * XREFs of SHGetTopViewDescription @ 0x1801E16D0
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2F4C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800DCE74 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800ED304 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x1801E0DB0 (-_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18023A798 (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?GetTitle@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18026B850 (-GetTitle@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18026B910 (-GetTitle@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18026CC94 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18026D000 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x18026D230 (SaveTopViewSettings.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18047BEA4 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetTopViewDescription(struct _GUID *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  struct _GUID v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a1;
  v6 = _GetOrCreateFolderTypeDescription(&v8, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, struct _GUID *, __int64, __int64))(*(_QWORD *)v9 + 144LL))(
           v9,
           a1 + 1,
           a2,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
