/*
 * XREFs of ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B8210
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7F58 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     EnumerateStateContainerItems @ 0x18006B3B0 (EnumerateStateContainerItems.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18006C40C (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800B80C0 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSettings(
        __int64 *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v4; // edi
  PVOID v6; // rbx
  ULONG LastWin32Error; // eax
  ULONG v11; // esi
  PVOID Heap; // rsi
  const struct tag_STATE_ENUM_ITEM *v13; // rbp
  LSTATUS v14; // eax
  SIZE_T Size[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v6 = 0LL;
  LODWORD(Size[0]) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a1, 2u, (__int64)v6, (int *)Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v11 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_10;
    if ( LastWin32Error != 122 )
      goto LABEL_15;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LODWORD(Size[0]));
    if ( v6 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
      v6 = Heap;
    }
    if ( !v6 )
    {
      v4 = 14;
LABEL_10:
      v11 = v4;
      goto LABEL_15;
    }
  }
  if ( !LODWORD(Size[0]) )
    goto LABEL_10;
  v11 = 0;
  v13 = (const struct tag_STATE_ENUM_ITEM *)v6;
  if ( v6 )
  {
    do
    {
      v14 = WalkStructuredState::WalkSetting((HKEY *)a1, v13, a2, a3, a4);
      v13 = (const struct tag_STATE_ENUM_ITEM *)*((_QWORD *)v13 + 2);
      if ( !v11 )
        v11 = v14;
    }
    while ( v13 );
  }
LABEL_15:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
  return v11;
}
