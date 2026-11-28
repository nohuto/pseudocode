/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x180017970
 * Callers:
 *     SHGetTargetFolderIDList @ 0x180017884 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042C224 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 *a1, LPITEMIDLIST *a2)
{
  __int64 v2; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // rbx
  HRESULT v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  v2 = *a1;
  *(_QWORD *)v13 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *))(v2 + 24))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v4,
      (int)v13);
    goto LABEL_3;
  }
  v14[0] = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(v13, v14) < 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)v13 + 32LL))(*(_QWORD *)v13, a2);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAD,
        (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
        (const char *)(unsigned int)v11,
        (int)v13);
      goto LABEL_18;
    }
    goto LABEL_13;
  }
  punk = 0LL;
  v8 = v14[0];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v8 + 32LL))(
         v8,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v9 = SHGetIDListFromObject(punk, a2);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 169LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
LABEL_13:
    if ( *a2 )
    {
      v5 = 0;
    }
    else
    {
      v5 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
        (const char *)0x80070490LL,
        (int)v13);
    }
    goto LABEL_18;
  }
  v10 = 168LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v9,
    (int)v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
LABEL_3:
  v6 = *(_QWORD *)v13;
  if ( *(_QWORD *)v13 )
  {
    *(_QWORD *)v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
