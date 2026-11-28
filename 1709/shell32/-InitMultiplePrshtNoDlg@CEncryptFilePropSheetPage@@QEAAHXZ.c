/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010EE28
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18010F7C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800C0AB8 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180196090 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     GetVolumeFlags @ 0x1802379BC (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x18030FD34 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803105C0 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x18031125C (HIDA_FillFindData.c)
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
      SHGetFileInfoW_0(v13, 0, &psfi, v12, 0x408u);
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
      (_QWORD *)this + 3,
      (__int64)v19);
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)lpFileName);
  return 1LL;
}
