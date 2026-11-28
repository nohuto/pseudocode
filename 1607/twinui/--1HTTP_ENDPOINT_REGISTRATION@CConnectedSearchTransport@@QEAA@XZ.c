/*
 * XREFs of ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x180178C10
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180178BA4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    InternetCloseHandle(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    InternetCloseHandle(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v5 = (void *)*((_QWORD *)this + 18);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v6 = (void *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v7 = (void *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
}
