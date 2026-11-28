/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800CF618
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800D298C (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  _BYTE *v2; // r15
  unsigned int v3; // ebp
  _QWORD *v4; // r14
  PiiSafeKnownFolderList *v5; // rsi
  __int64 v6; // rdi
  HRESULT v7; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = &unk_1805EC210;
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 96);
  v5 = this;
  do
  {
    v6 = 8LL * (int)v3;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (char *)this + v6 + 96,
      0LL);
    v7 = SHGetKnownFolderPath(
           (const KNOWNFOLDERID *const)((char *)&unk_1805EC200 + 20 * (int)v3),
           0x4100u,
           0LL,
           (PWSTR *)((char *)this + v6 + 96));
    if ( v7 != -2147024809 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x155,
          (unsigned int)"internal\\shell\\private\\inc\\piisafeshellitemparsingname.h",
          (const char *)(unsigned int)v7,
          v8);
      else
        *(_QWORD *)v5 = *v4;
    }
    ++v3;
    *((_BYTE *)v5 + 8) = *v2;
    ++v4;
    v5 = (PiiSafeKnownFolderList *)((char *)v5 + 16);
    v2 += 20;
  }
  while ( v3 < 6 );
}
