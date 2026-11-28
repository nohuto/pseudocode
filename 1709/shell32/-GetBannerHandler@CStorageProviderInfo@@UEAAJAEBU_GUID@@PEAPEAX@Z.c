/*
 * XREFs of ?GetBannerHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801945C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x180388488 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 */

__int64 __fastcall CStorageProviderInfo::GetBannerHandler(
        CStorageProviderInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // ebx
  int InstanceBannerHandler; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = (_QWORD *)((char *)this + 152);
  v4 = *v3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *v3 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = v3[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)0x80070490LL);
    return v5;
  }
  InstanceBannerHandler = anonymous_namespace_::CreateInstanceBannerHandler(v3, a2);
  v5 = InstanceBannerHandler;
  if ( InstanceBannerHandler < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)InstanceBannerHandler);
    return v5;
  }
  return 0LL;
}
