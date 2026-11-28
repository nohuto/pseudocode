/*
 * XREFs of ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1803CB5B8
 * Callers:
 *     ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x1803C7150 (-FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1803CD290 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800BDF10 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     TryMakeUniqueName @ 0x1800FAB4C (TryMakeUniqueName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetStartIndexFromUniqueNameTemplate @ 0x180204908 (GetStartIndexFromUniqueNameTemplate.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x1803CB990 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_FindUniqueName(
        CFSTransfer *this,
        char *a2,
        char *a3,
        char *a4,
        unsigned __int16 *a5,
        LPWSTR *ppwsz)
{
  HINSTANCE v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rax
  int StartIndexFromUniqueNameTemplate; // eax
  unsigned int v21; // ebx
  int UniqueName; // eax
  WCHAR *v24; // rbx
  unsigned int v25; // edi
  __int64 v26; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  struct IFSTransferCache *v29; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v32[264]; // [rsp+90h] [rbp-70h] BYREF
  char v33[528]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v10 = g_hinst;
  *ppwsz = 0LL;
  if ( LoadStringW(v10, 0x10E1u, Buffer, 32) )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( Buffer[v11] );
  }
  else
  {
    v11 = 3LL;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&a4[2 * v12] );
  v13 = 255 - v11;
  v14 = -1LL;
  v15 = v13 - v12;
  do
    ++v14;
  while ( a5[v14] );
  v16 = v15 - v14;
  v17 = -1LL;
  do
    ++v17;
  while ( *(_WORD *)&a2[2 * v17] );
  v18 = v16 - v17;
  v19 = -1LL;
  do
    ++v19;
  while ( *(_WORD *)&a3[2 * v19] );
  if ( v18 >= v19 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&a3[2 * v18] );
  }
  StringCchCopyNW(v33, 260LL, a3, v18);
  StringCchPrintfW(v32, 260LL, a5, v33);
  if ( a4 )
    StringCchCatW(v32, 260LL, a4);
  StartIndexFromUniqueNameTemplate = GetStartIndexFromUniqueNameTemplate((const WCHAR *)a3, (int *)&v28);
  v21 = StartIndexFromUniqueNameTemplate;
  if ( StartIndexFromUniqueNameTemplate < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xDFA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)StartIndexFromUniqueNameTemplate);
    return v21;
  }
  LODWORD(v28) = v28 + 1;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  if ( (int)CFSTransfer::_GetFSTransferCache(this, &v29) >= 0 )
    (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v29 + 32LL))(
      v29,
      *((_QWORD *)this + 30),
      (unsigned int)v28,
      &v28);
  pszPath[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszPath,
    0LL);
  UniqueName = TryMakeUniqueName(a2, (WCHAR *)a3, v32, v28, (unsigned int *)&v28, (char **)pszPath);
  v24 = (WCHAR *)pszPath[0];
  v25 = UniqueName;
  if ( UniqueName >= 0 )
  {
    if ( !pszPath[0] )
    {
      v25 = -2147024690;
      goto LABEL_34;
    }
    FileNameW = PathFindFileNameW(pszPath[0]);
    UniqueName = SHStrDupW(FileNameW, ppwsz);
    v25 = UniqueName;
    if ( UniqueName >= 0 )
    {
      if ( v29 && (_DWORD)v28 != 0x7FFFFFFF )
        (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD))(*(_QWORD *)v29 + 40LL))(
          v29,
          (unsigned int)(v28 + 1));
      v25 = 0;
      goto LABEL_34;
    }
    v26 = 3597LL;
  }
  else
  {
    v26 = 3592LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v26,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
    (const char *)(unsigned int)UniqueName);
LABEL_34:
  if ( v24 )
    LocalFree(v24);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  return v25;
}
