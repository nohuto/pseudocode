/*
 * XREFs of _anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger @ 0x180463D60
 * Callers:
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger(_DWORD *a1)
{
  if ( *a1 || a1[1] )
    return *(_QWORD *)a1;
  else
    return -1LL;
}
