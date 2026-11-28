/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180110A68
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180111400 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007FF60 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetFileInfoW @ 0x1800978B8 (SHGetFileInfoW.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18019A48C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     GetVolumeFlags @ 0x180235FC4 (GetVolumeFlags.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1802692EC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x180312150 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803129D8 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18031368C (HIDA_FillFindData.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  unsigned int v2; // esi
  unsigned int v3; // r13d
  BOOL v4; // r15d
  int v5; // edi
  BOOL v6; // r12d
  unsigned int v7; // r14d
  __int64 v8; // rax
  __int64 i; // rdx
  DWORD FileAttributesW; // eax
  unsigned int *v11; // rax
  UINT v12; // r9d
  const WCHAR *v13; // rcx
  __int64 v14; // xmm1_8
  int v15; // edx
  LPCWSTR lpFileName[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v19[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  v2 = 0;
  lpFileName[0] = 0LL;
  memset_0(String1, 0, 0x208uLL);
  memset_0(v19, 0, 0x208uLL);
  v3 = -1;
  v4 = 1;
  v5 = -1;
  v6 = 0;
  v7 = 0;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(lpFileName);
  for ( i = 0LL; (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), i, v8, 0LL, 0); i = v2 )
  {
    FileAttributesW = GetFileAttributesW(lpFileName[0]);
    v3 &= FileAttributesW;
    v7 |= FileAttributesW;
    if ( !v6 )
    {
      v11 = (unsigned int *)GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
      v13 = 0LL;
      if ( v11 && (v2 == -1 || v2 < *v11) )
        v13 = (const WCHAR *)((char *)v11 + v11[v2 + 2]);
      SHGetFileInfoW(v13, 0, &psfi, v12, 0x408u);
      if ( String1[0] )
        v6 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v5 &= GetVolumeFlags((unsigned __int16 *)lpFileName[0], (LPWSTR)this + 594, 0x30u);
    if ( v4 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName[0]);
      if ( v19[0] )
        v4 = lstrcmpiW(v19, lpFileName[0]) == 0;
      else
        StringCchCopyW((char *)v19, 260LL, (char *)lpFileName[0]);
    }
    ++v2;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(lpFileName);
  }
  if ( (v5 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *((_BYTE *)this + 40) = 1;
  if ( (v5 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
  if ( (v5 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  if ( (v7 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v3, v7);
  v14 = *((_QWORD *)this + 165);
  v15 = *((_DWORD *)this + 332);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = v14;
  *((_DWORD *)this + 339) = v15;
  if ( v4 )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (char *)this + 24,
      v19);
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)lpFileName);
  return 1LL;
}
