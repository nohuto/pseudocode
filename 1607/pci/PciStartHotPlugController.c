/*
 * XREFs of PciStartHotPlugController @ 0x1C00018C8
 * Callers:
 *     ExpressBridgeStart @ 0x1C002D530 (ExpressBridgeStart.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C0001A34 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0001A64 (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x1C0001C80 (PciProcessHotPlugQueues.c)
 *     _TlgKeywordOn @ 0x1C0006DE4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C000EB0C (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C000EB38 (_TlgWrite.c)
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
  unsigned int v9; // eax
  int HotPlugAction; // eax
  __int64 v11; // r11
  ULONGLONG *v12; // r11
  ULONGLONG **v13; // rax
  const CHAR *v15; // rdx
  const CHAR *v16; // rsi
  const CHAR *v17; // rdi
  const CHAR *v18; // rbx
  LPCSTR v19; // r11
  LPCSTR v20; // r10
  LPCSTR v21; // r9
  TraceLoggingHProvider v22; // rcx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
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
      v15 = v8;
      if ( v7[5] == (_BYTE)v4 )
        v15 = "No";
      v16 = v8;
      v17 = v8;
      v18 = v8;
      if ( v7[208] == (_BYTE)v4 )
        v16 = "No";
      if ( v7[209] == (_BYTE)v4 )
        v17 = "No";
      if ( v7[210] == (_BYTE)v4 )
        v18 = "No";
      TlgCreateSz(&pDesc, v15);
      TlgCreateSz(&v29, v16);
      TlgCreateSz(&v30, v17);
      TlgCreateSz(&v31, v18);
      TlgCreateSz(&v32, v19);
      TlgCreateSz(&v33, v20);
      TlgCreateSz(&v34, v21);
      TlgWrite(v22, &unk_1C001C71F, v23, v24, 9u, &pData);
      v4 = 0LL;
    }
    v9 = *((_DWORD *)v7 + 2);
    if ( v9 <= 1 || v9 == 7 )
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
        PciAddCommandToAction(v11, 3LL, 0LL);
        v3 = a1 + 8;
        v13 = *(ULONGLONG ***)(a1 + 16);
        if ( *v13 != (ULONGLONG *)(a1 + 8) )
          __fastfail(3u);
        *v12 = v3;
        v12[1] = (ULONGLONG)v13;
        *v13 = v12;
        *(_QWORD *)(a1 + 16) = v12;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
