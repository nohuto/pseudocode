/*
 * XREFs of CloseStateContainer @ 0x1800404D0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800C87E0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8988 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800C8B7C (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8D30 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 */

__int64 __fastcall CloseStateContainer(HKEY *P)
{
  ULONG v1; // ebx
  unsigned int v3; // esi
  HKEY v4; // rcx

  v1 = 0;
  v3 = 1;
  if ( P )
  {
    v4 = *P;
    if ( v4 )
      RegCloseKey(v4);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  else
  {
    v1 = 6;
    v3 = 0;
    Logging::LogApiSetError(L"CloseStateContainer", 6);
  }
  RtlSetLastWin32Error(v1);
  return v3;
}
