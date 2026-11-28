/*
 * XREFs of ?GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180387C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStorageProviderInfo::GetCustomStateHandler(CStorageProviderInfo *this, struct _GUID *a2, void **a3)
{
  const struct _GUID *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // ebx
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v3 = (const struct _GUID *)((char *)this + 144);
  v4 = *(_QWORD *)&v3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)v3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)0x80070490LL);
    return v5;
  }
  Instance = _SHCoCreateInstance(v3, 0LL, 4u, 1, 1, a2, a3);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
  return 0LL;
}
