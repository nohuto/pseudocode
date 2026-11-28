/*
 * XREFs of AppContainerLookupMoniker @ 0x18001C300
 * Callers:
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18008696C (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 *     AppXLookupMoniker @ 0x1800D2E40 (AppXLookupMoniker.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001C39C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  int v7; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a1 && a2 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"Moniker", 0x40u, (struct Common::StringBuffer *)&v9);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x93,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v3,
        v8);
      v5 = v10;
    }
    else
    {
      v5 = 0LL;
      *a2 = v10;
      v4 = 0;
    }
    if ( v5 )
      Common::GlobalHeap::Free(v5);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v7);
  }
  return v4;
}
