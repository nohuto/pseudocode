/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x18006EBE0
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ @ 0x18006E088 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  int v1; // ebp
  _BYTE *v2; // r14
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  PiiSafeKnownFolderList *v6; // rbx
  PWSTR *v7; // rax
  HRESULT v8; // eax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  v2 = &unk_180707240;
  v3 = 0LL;
  v4 = (_QWORD *)((char *)this + 96);
  v6 = this;
  do
  {
    v7 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((char *)this + 8 * v3 + 96);
    v8 = SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)&unk_180707230 + 20 * v3), 0x4100u, 0LL, v7);
    if ( v8 != -2147024809 )
    {
      if ( v8 >= 0 )
        *(_QWORD *)v6 = *v4;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x156,
          (unsigned int)"shell\\inc\\piisafeshellitemparsingname.h",
          (const char *)(unsigned int)v8,
          v9);
    }
    ++v1;
    *((_BYTE *)v6 + 8) = *v2;
    ++v4;
    v6 = (PiiSafeKnownFolderList *)((char *)v6 + 16);
    v3 = v1;
    v2 += 20;
  }
  while ( (unsigned __int64)v1 < 6 );
}
