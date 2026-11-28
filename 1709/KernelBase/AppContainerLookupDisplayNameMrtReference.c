/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x18001C240
 * Callers:
 *     AppXLookupDisplayName @ 0x1800D2DB0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001C39C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _WORD *v5; // rax
  void *v6; // rcx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  _WORD *v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v9);
    return v4;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v3 = AppContainerRegistration::LookupStringValue(0LL, a1, L"DisplayName", 0x1FFu, (struct Common::StringBuffer *)&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 117LL;
  }
  else
  {
    v5 = v12;
    if ( v12 )
    {
LABEL_5:
      v6 = 0LL;
      *a2 = v5;
      v4 = 0;
      goto LABEL_6;
    }
    v3 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v11, 1u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v5 = v12;
      *v12 = 0;
      goto LABEL_5;
    }
    v8 = 127LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v3,
    v10);
  v6 = v12;
LABEL_6:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return v4;
}
