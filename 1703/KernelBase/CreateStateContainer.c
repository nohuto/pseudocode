/*
 * XREFs of CreateStateContainer @ 0x180014B90
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8988 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180014BF8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  ULONG v4; // ebx

  if ( !a1 )
  {
    v4 = 6;
    goto LABEL_8;
  }
  if ( (unsigned int)(a2 - 1) > 3 || (unsigned int)(a4 - 1) > 1 )
  {
    v4 = 87;
    goto LABEL_8;
  }
  v4 = StateContainer::Create(a1);
  if ( v4 )
LABEL_8:
    Logging::LogApiSetError(L"CreateStateContainer", v4);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
