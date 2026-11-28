/*
 * XREFs of PciStartHotPlugController @ 0x1C0005C08
 * Callers:
 *     ExpressBridgeStart @ 0x1C002D508 (ExpressBridgeStart.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C000601C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0006048 (_TlgKeywordOn.c)
 *     PciAddCommandToAction @ 0x1C0006414 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C00064DC (PciCreateHotPlugAction.c)
 *     _TlgWrite @ 0x1C000658C (_TlgWrite.c)
 *     PciProcessHotPlugQueues @ 0x1C0006794 (PciProcessHotPlugQueues.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 */

__int64 __fastcall PciStartHotPlugController(__int64 a1)
{
  unsigned int v2; // r12d
  ULONGLONG v3; // rdx
  __int64 v4; // r8
  unsigned int i; // r15d
  const struct _TlgProvider_t *v6; // rcx
  char *v7; // r13
  const CHAR *v8; // r9
  const CHAR *v9; // rdx
  const CHAR *v10; // rsi
  const CHAR *v11; // rdi
  const CHAR *v12; // rbx
  LPCSTR v13; // r11
  LPCSTR v14; // r10
  LPCSTR v15; // r9
  TraceLoggingHProvider v16; // rcx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  unsigned int v19; // eax
  int HotPlugAction; // eax
  __int64 v21; // r11
  _QWORD *v22; // r11
  _QWORD *v23; // rax
  __int64 v25; // [rsp+38h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-81h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+78h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+88h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+98h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+A8h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+B8h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+C8h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+D8h] [rbp+17h] BYREF

  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  v4 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v6 = (const struct _TlgProvider_t *)(272LL * i);
    v7 = (char *)&v6[3].EnableCallback + a1;
    if ( (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn(v6, v3) )
    {
      v9 = v8;
      if ( v7[5] == (_BYTE)v4 )
        v9 = "No";
      v10 = v8;
      v11 = v8;
      v12 = v8;
      if ( v7[208] == (_BYTE)v4 )
        v10 = "No";
      if ( v7[209] == (_BYTE)v4 )
        v11 = "No";
      if ( v7[210] == (_BYTE)v4 )
        v12 = "No";
      TlgCreateSz(&pDesc, v9);
      TlgCreateSz(&v29, v10);
      TlgCreateSz(&v30, v11);
      TlgCreateSz(&v31, v12);
      TlgCreateSz(&v32, v13);
      TlgCreateSz(&v33, v14);
      TlgCreateSz(&v34, v15);
      TlgWrite(v16, &unk_1C001C3EF, v17, v18, 9u, &pData);
      v4 = 0LL;
    }
    v19 = *((_DWORD *)v7 + 2);
    if ( v19 <= 1 || v19 == 7 )
    {
      HotPlugAction = PciCreateHotPlugAction(a1, (_DWORD)v7, 2, 0, v4, (__int64)&v25);
      v4 = 0LL;
      if ( HotPlugAction < 0 )
      {
        v2 = HotPlugAction;
      }
      else
      {
        if ( *((_DWORD *)v7 + 2) == 7 )
          v4 = 2LL;
        PciAddCommandToAction(v25, 2LL, v4);
        PciAddCommandToAction(v21, 3LL, 0LL);
        v3 = a1 + 8;
        v23 = *(_QWORD **)(a1 + 16);
        *v22 = a1 + 8;
        v22[1] = v23;
        if ( *v23 != a1 + 8 )
          __fastfail(3u);
        *v23 = v22;
        *(_QWORD *)(a1 + 16) = v22;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
