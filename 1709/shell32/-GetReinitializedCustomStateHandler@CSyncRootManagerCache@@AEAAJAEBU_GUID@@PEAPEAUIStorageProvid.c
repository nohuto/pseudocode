/*
 * XREFs of ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180196E80
 * Callers:
 *     ?GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV?$ComPtr@UIStorageProviderItemPropertySource@Provider@Storage@Windows@@@WRL@Microsoft@@PEA_NPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180388C0C (-GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV-$ComPtr@UIStorag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetReinitializedCustomStateHandler(
        CSyncRootManagerCache *this,
        struct _GUID *a2,
        LPVOID *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v3 )
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94E,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)0x80070490LL);
    return v4;
  }
  Instance = _SHCoCreateInstance(a2, 0LL, 4u, 1, 1u, &GUID_8f6f9c3e_f632_4a9b_8d99_d2d7a11df56a, a3);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x951,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)Instance);
    return v4;
  }
  return 0LL;
}
