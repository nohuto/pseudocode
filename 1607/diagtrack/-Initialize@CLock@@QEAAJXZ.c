/*
 * XREFs of ?Initialize@CLock@@QEAAJXZ @ 0x1800114E4
 * Callers:
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18000FBF0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 */

__int64 __fastcall CLock::Initialize(CLock *this)
{
  unsigned int v1; // ebx
  DWORD LastError; // eax

  v1 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    v1 = -2147019873;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_edc408277420311c0620a14e29640b53_Traceguids);
  }
  else if ( InitializeCriticalSectionAndSpinCount(*((LPCRITICAL_SECTION *)this + 5), 0x80000040) )
  {
    *((_DWORD *)this + 12) = 1;
    *((_DWORD *)this + 13) = 1;
  }
  else
  {
    LastError = GetLastError();
    return (unsigned int)ERROR_HR_FROM_WIN32(LastError);
  }
  return v1;
}
