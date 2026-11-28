/*
 * XREFs of ?IsLayoutOverrideGroupCustomizationDisabledPropertySet@LauncherPolicy@@YA_NXZ @ 0x18057F2D8
 * Callers:
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x180182800 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabledPropertySet(LauncherPolicy *this)
{
  bool v1; // di
  HRESULT v2; // eax
  LPVOID v3; // rbx
  __int64 v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int pv; // [rsp+60h] [rbp+20h] BYREF
  IStream *pstm; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
         0LL,
         4u,
         &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
         &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v10 = 0LL;
    v6 = *(_OWORD *)&VIEW_START;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(LPVOID, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v6, &v10) >= 0 )
    {
      v4 = v10;
      pstm = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v4 + 48LL))(
             v4,
             L"StartModel_LayoutOverrideType",
             &pstm) >= 0
        && pstm
        && IStream_Read(pstm, &pv, 4u) >= 0 )
      {
        v1 = pv == 1;
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"onecoreuap\\shell\\launcherpolicy\\launcherpolicy.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
  return v1;
}
