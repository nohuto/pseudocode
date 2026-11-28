/*
 * XREFs of PmSplitAndRedirect @ 0x1C000C150
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000C2A4 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmSplitAndRedirectWrite @ 0x1C000C414 (PmSplitAndRedirectWrite.c)
 */

KSPIN_LOCK *__fastcall PmSplitAndRedirect(KSPIN_LOCK *a1, __int64 a2)
{
  KIRQL v4; // al
  KSPIN_LOCK **v5; // r8
  KIRQL v6; // r9
  KSPIN_LOCK v7; // rcx
  KSPIN_LOCK *v8; // rax
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *result; // rax
  KSPIN_LOCK v11; // rax
  KSPIN_LOCK v12; // rbx
  char v13; // cl
  int v14; // eax
  KSPIN_LOCK v15; // [rsp+20h] [rbp-18h] BYREF
  KSPIN_LOCK *v16; // [rsp+28h] [rbp-10h]

  v15 = 0LL;
  v16 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v5 = (KSPIN_LOCK **)(a1 + 79);
  v6 = v4;
  v7 = a1[79];
  if ( *(KSPIN_LOCK **)(v7 + 8) != a1 + 79 )
    __fastfail(3u);
  v15 = a1[79];
  v16 = a1 + 79;
  *(_QWORD *)(v7 + 8) = &v15;
  *v5 = &v15;
  v8 = (KSPIN_LOCK *)a1[80];
  if ( v16 != (KSPIN_LOCK *)v5 || (KSPIN_LOCK **)*v8 != v5 )
    __fastfail(3u);
  *v8 = (KSPIN_LOCK)&v15;
  v16 = v8;
  a1[80] = (KSPIN_LOCK)(a1 + 79);
  *v5 = (KSPIN_LOCK *)v5;
  KeReleaseSpinLock(a1 + 13, v6);
  while ( 1 )
  {
    v9 = v15;
    result = &v15;
    if ( (KSPIN_LOCK *)v15 == &v15 )
      break;
    v11 = *(_QWORD *)v15;
    if ( *(KSPIN_LOCK **)(v15 + 8) != &v15 || *(_QWORD *)(v11 + 8) != v15 )
      __fastfail(3u);
    v15 = *(_QWORD *)v15;
    *(_QWORD *)(v11 + 8) = &v15;
    v12 = v9 - 168;
    *(_QWORD *)(v12 + 176) = v12 + 168;
    *(_QWORD *)(v12 + 168) = v12 + 168;
    *(_QWORD *)(v12 + 56) = 0LL;
    v13 = **(_BYTE **)(v12 + 184);
    if ( v13 == 4 )
    {
      v14 = PmSplitAndRedirectWrite(a1, v12, a2);
    }
    else if ( v13 == 14 )
    {
      v14 = PmSplitAndRedirectDeviceIoControl(a1, v12, a2);
    }
    else
    {
      v14 = -1073741808;
    }
    *(_DWORD *)(v12 + 48) = v14;
    IofCompleteRequest((PIRP)v12, 1);
  }
  return result;
}
