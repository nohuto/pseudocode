/*
 * XREFs of ?Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z @ 0x1800489E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

void __fastcall CHttpRequest::Stub_WinHttpCompletionCallback(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        DWORD dwInternetStatus,
        _DWORD *lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  int v5; // ecx
  void *v6; // rcx

  v5 = 0;
  if ( dwContext )
  {
    if ( dwInternetStatus == 0x10000 )
    {
      *(_DWORD *)(dwContext + 872) = *lpvStatusInformation;
    }
    else
    {
      switch ( dwInternetStatus )
      {
        case 0x80000u:
          *(_DWORD *)(dwContext + 960) = dwStatusInformationLength;
          *(_QWORD *)(dwContext + 952) = lpvStatusInformation;
          break;
        case 0x100000u:
          *(_DWORD *)(dwContext + 952) = *lpvStatusInformation;
          break;
        case 0x200000u:
          v5 = ERROR_HR_FROM_WIN32(lpvStatusInformation[2]);
          break;
      }
      *(_DWORD *)(dwContext + 56) = v5;
      v6 = *(void **)(dwContext + 24);
      *(_DWORD *)(dwContext + 60) = dwInternetStatus;
      SetEvent(v6);
    }
  }
}
