/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002F3E4
 * Callers:
 *     EnumerateStateContainerItems @ 0x18006B3B0 (EnumerateStateContainerItems.c)
 * Callees:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180033398 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180033538 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?Create@?$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemFetcher@@0PEAIPEA_NPEAPEAV1@@Z @ 0x18006B800 (-Create@-$StateEnumerator@VRegValueItemFetcher@@@@SAJIPEAUtag_STATE_ENUM_ITEM@@PEAVRegValueItemF.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, int a3, int *a4)
{
  __int64 v4; // rax
  char *v5; // rsi
  char *v7; // rdi
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int Item; // ebx
  int v11; // eax
  unsigned int v13; // eax
  int v14; // [rsp+40h] [rbp-40h] BYREF
  PVOID v15; // [rsp+48h] [rbp-38h] BYREF
  PVOID P; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+70h] [rbp-10h]
  char v21; // [rsp+A8h] [rbp+28h] BYREF

  v4 = *a1;
  v5 = 0LL;
  v14 = 0;
  v7 = 0LL;
  P = 0LL;
  v15 = 0LL;
  v21 = 0;
  v8 = *a4;
  if ( a2 != 1 )
  {
    v20 = 0;
    v19 = v4;
    v13 = StateEnumerator<RegValueItemFetcher>::Create(
            v8,
            a2,
            (unsigned int)&v19,
            a3,
            (__int64)&v14,
            (__int64)&v21,
            (__int64)&v15);
    v7 = (char *)v15;
    Item = v13;
    if ( v13 )
      goto LABEL_9;
    do
      Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(v7);
    while ( !Item );
    goto LABEL_4;
  }
  v18 = 0;
  v17 = v4;
  v9 = StateEnumerator<RegValueItemFetcher>::Create(
         v8,
         1,
         (unsigned int)&v17,
         a3,
         (__int64)&v14,
         (__int64)&v21,
         (__int64)&P);
  v5 = (char *)P;
  Item = v9;
  if ( !v9 )
  {
    do
      Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(v5);
    while ( !Item );
LABEL_4:
    if ( Item == 259 )
    {
      v11 = v14;
      *a4 = v14;
      if ( v11 )
        Item = v21 != 0 ? 0x7A : 0;
    }
  }
  if ( v5 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v5 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = (char *)v15;
  }
LABEL_9:
  if ( v7 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v7 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  }
  return Item;
}
