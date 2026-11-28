/*
 * XREFs of ?WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z @ 0x180145E40
 * Callers:
 *     ?Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z @ 0x180145980 (-Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

void __fastcall CHttpRequest::WinHttpCompletionCallback(
        CHttpRequest *this,
        void *a2,
        int a3,
        _DWORD *a4,
        unsigned int a5)
{
  CHttpRequest *v5; // rdx
  int v6; // ecx
  void *v7; // rcx

  v5 = this;
  v6 = 0;
  if ( a3 == 0x10000 )
  {
    *((_DWORD *)v5 + 225) = *a4;
  }
  else
  {
    switch ( a3 )
    {
      case 0x80000:
        *((_DWORD *)v5 + 250) = a5;
        *((_QWORD *)v5 + 124) = a4;
        break;
      case 0x100000:
        *((_DWORD *)v5 + 248) = *a4;
        break;
      case 0x200000:
        v6 = ERROR_HR_FROM_WIN32(a4[2]);
        break;
    }
    *((_DWORD *)v5 + 14) = v6;
    v7 = (void *)*((_QWORD *)v5 + 3);
    *((_DWORD *)v5 + 15) = a3;
    SetEvent(v7);
  }
}
