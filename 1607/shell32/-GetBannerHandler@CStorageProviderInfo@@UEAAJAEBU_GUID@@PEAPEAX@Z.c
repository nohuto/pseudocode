/*
 * XREFs of ?GetBannerHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180418F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x180418AEC (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 */

__int64 __fastcall CStorageProviderInfo::GetBannerHandler(
        CStorageProviderInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int InstanceBannerHandler; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = (const struct _GUID *)((char *)this + 104);
  v4 = *(_QWORD *)&v3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    v5 = -2147023728;
    v6 = 185LL;
    v7 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v7);
    return v5;
  }
  InstanceBannerHandler = anonymous_namespace_::CreateInstanceBannerHandler(v3, (__int64)a2, a3);
  v5 = InstanceBannerHandler;
  if ( InstanceBannerHandler < 0 )
  {
    v7 = (unsigned int)InstanceBannerHandler;
    v6 = 186LL;
    goto LABEL_5;
  }
  return 0LL;
}
