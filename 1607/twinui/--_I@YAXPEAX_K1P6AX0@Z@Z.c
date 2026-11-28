/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180178BA4
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1801FE920 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x1802764E0 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18034B7B8 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x18040A188 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 * Callees:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x180178C10 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector destructor iterator'(
        char *a1,
        __int64 a2,
        __int64 a3,
        void (__fastcall *a4)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *__hidden this))
{
  __int64 v5; // rdi
  CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *v7; // rbx

  if ( a3 )
  {
    v5 = a3;
    v7 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)&a1[a3 * a2];
    do
    {
      v7 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)v7 - a2);
      --v5;
      if ( a4 == CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION )
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(v7);
      else
        a4(v7);
    }
    while ( v5 );
  }
}
