/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180015C10
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180142570 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x18018A438 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18024F6C8 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802FD014 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 * Callees:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x180015C80 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector destructor iterator'(
        char *__t,
        unsigned __int64 __s,
        unsigned __int64 __n,
        void (__fastcall *__f)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this))
{
  unsigned __int64 v5; // rdi
  CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *v7; // rbx

  if ( __n )
  {
    v5 = __n;
    v7 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)&__t[__n * __s];
    do
    {
      v7 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)v7 - __s);
      --v5;
      if ( __f == CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION )
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(v7);
      else
        __f(v7);
    }
    while ( v5 );
  }
}
