/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801E0254
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E72DC (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18040FF14 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1801BDD80 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        __int64 *a1,
        int *a2)
{
  unsigned int v2; // edi
  CLauncherUIMode *v5; // rax
  CLauncherUIMode *v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  _DWORD *v9; // rcx
  _DWORD *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = (CLauncherUIMode *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = CLauncherUIMode::CLauncherUIMode(v5);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v11, v6);
    v7 = *a2;
    v8 = (__int64)v11;
    v9 = v11;
    v11[31] = v7;
    v9[30] = 0;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 8LL))(v9);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v2;
}
