/*
 * XREFs of ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7C44
 * Callers:
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B790C (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CloseStateContainer @ 0x1800603B0 (CloseStateContainer.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B7690 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800B7A84 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7EF0 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall WalkStructuredState::Walk(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  ULONG v4; // ebx
  HKEY *v9; // rdi
  ULONG v10; // eax
  ULONG v11; // eax
  ULONG Next; // eax
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  memset(P, 0, 24);
  v9 = 0LL;
  do
  {
    v10 = WalkStructuredState::WalkSettings(a1, a2, a3, a4);
    if ( !v4 )
      v4 = v10;
    v11 = WalkStructuredState::Containers::AddContainers((WalkStructuredState::Containers *)P, (__int64 *)a1);
    if ( !v4 )
      v4 = v11;
    if ( v9 )
      CloseStateContainer(v9);
    v15 = 0LL;
    Next = WalkStructuredState::Containers::GetNext((WalkStructuredState::Containers *)P, &v15);
    v9 = (HKEY *)v15;
    a1 = v15;
    if ( !v4 )
      v4 = Next;
  }
  while ( v15 );
  Common::GlobalHeap::Free(P[0]);
  return v4;
}
