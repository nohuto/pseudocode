/*
 * XREFs of ??$PendingActivationRemove@AEA_KPEBGAEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAPEBG0@Z @ 0x1805415AC
 * Callers:
 *     ?_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@@Z @ 0x180545E78 (-_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU-$CLinkedNode@UPendingA.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::PendingActivationRemove<unsigned __int64 &,unsigned short const *,unsigned __int64 &>(
        __int64 a1,
        const WCHAR **a2,
        int *a3)
{
  struct ViewManagerInteropLogging *v6; // rax
  const WCHAR *v7; // rdx
  int v8; // edx
  TraceLoggingHProvider v9; // r10
  int v11; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+60h] [rbp-48h]
  int v14; // [rsp+68h] [rbp-40h]
  int v15; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v16[16]; // [rsp+70h] [rbp-38h] BYREF
  int *v17; // [rsp+80h] [rbp-28h]
  int v18; // [rsp+88h] [rbp-20h]
  int v19; // [rsp+8Ch] [rbp-1Ch]

  v6 = ViewManagerInteropLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    v7 = *a2;
    v15 = 0;
    v13 = a1;
    v14 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v7);
    v8 = *a3;
    v19 = 0;
    v17 = &v11;
    v11 = v8;
    v18 = 4;
    LODWORD(v6) = TlgWrite(v9, &unk_18069D45F, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
