/*
 * XREFs of AppContainerLookupMoniker @ 0x180022340
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     AppXLookupMoniker @ 0x1800CD320 (AppXLookupMoniker.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180022290 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerLookupMoniker(void *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v3 = AppContainerRegistration::LookupStringValue(a1, L"Moniker", 0x40u, (struct Common::StringBuffer *)&v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x99,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      v7);
    v5 = v8;
  }
  else
  {
    v5 = 0LL;
    *a2 = v8;
    v4 = 0;
  }
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return v4;
}
