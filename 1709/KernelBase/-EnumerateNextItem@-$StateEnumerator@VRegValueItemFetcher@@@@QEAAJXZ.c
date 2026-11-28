/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18003B74C
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18003B578 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003B944 (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  _DWORD *v6; // rbp
  unsigned int v7; // ecx
  char v8; // si
  void *v9; // rbp
  int v10; // edi
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  _BYTE *v15; // rax
  unsigned int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+40h] [rbp+8h] BYREF
  int v19; // [rsp+48h] [rbp+10h] BYREF

  v2 = **(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < v2 )
  {
    v4 = -1;
    v5 = -2147024362;
  }
  else
  {
    v4 = v3 - v2;
    v5 = 0;
  }
  v6 = *(_DWORD **)a1;
  v7 = 0;
  if ( v5 >= 0 )
    v7 = v4;
  if ( !v6 || v7 < 0x1C )
    goto LABEL_21;
  v8 = 0;
  v9 = v6 + 6;
  v18 = ((unsigned __int64)v7 - 24) >> 1;
  while ( 1 )
  {
    v19 = 0;
    if ( v8 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v10 = RegValueItemFetcher::operator()(*(_QWORD *)(a1 + 40), v9, &v18, &v19);
    if ( v8 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v10 == -2147024637 )
      return 2147942659LL;
    if ( v10 >= 0 )
      break;
    if ( v10 != -2147024662 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
        (const char *)(unsigned int)v10,
        v16);
      return (unsigned int)v10;
    }
    if ( v8 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x15F,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
               (const char *)0x54F,
               v16);
LABEL_21:
    v18 = 256;
    v9 = &`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v8 = 1;
  }
  v11 = 2 * v18 + 26;
  **(_DWORD **)(a1 + 24) += v11;
  if ( v8 )
  {
    v15 = *(_BYTE **)(a1 + 32);
    if ( !*v15 )
      *v15 = 1;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 8);
    if ( v12 )
      *(_QWORD *)(v12 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v19;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v13 = *(_QWORD *)a1 + v11;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v13;
  }
  return 0LL;
}
