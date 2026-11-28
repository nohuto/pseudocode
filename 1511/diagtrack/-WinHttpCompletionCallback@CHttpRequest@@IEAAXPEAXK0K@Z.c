/*
 * XREFs of ?WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z @ 0x180080644
 * Callers:
 *     ?Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z @ 0x180080620 (-Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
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
  switch ( a3 )
  {
    case 0x80000:
      *((_DWORD *)v5 + 238) = a5;
      *((_QWORD *)v5 + 118) = a4;
      break;
    case 0x100000:
      *((_DWORD *)v5 + 236) = *a4;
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
