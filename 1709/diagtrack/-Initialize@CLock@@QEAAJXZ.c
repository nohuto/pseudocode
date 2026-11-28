/*
 * XREFs of ?Initialize@CLock@@QEAAJXZ @ 0x180149154
 * Callers:
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x180144BD0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 */

__int64 __fastcall CLock::Initialize(CLock *this)
{
  unsigned int v1; // ebx
  DWORD LastError; // eax

  v1 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    v1 = -2147019873;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_6c93ee951b1930e74e3e3cbc808389a9_Traceguids);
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
