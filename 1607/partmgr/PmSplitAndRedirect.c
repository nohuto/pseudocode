/*
 * XREFs of PmSplitAndRedirect @ 0x1C0009FFC
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003750 (PmNotificationWorkItem.c)
 * Callees:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000A148 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmSplitAndRedirectWrite @ 0x1C000A2B0 (PmSplitAndRedirectWrite.c)
 */

__int128 *__fastcall PmSplitAndRedirect(KSPIN_LOCK *a1, __int64 a2)
{
  KIRQL v4; // al
  _QWORD *v5; // r8
  KIRQL v6; // r9
  KSPIN_LOCK v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int128 *result; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  char v13; // cl
  int v14; // eax
  __int128 v15; // [rsp+20h] [rbp-18h] BYREF

  v15 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v5 = a1 + 49;
  v6 = v4;
  v7 = a1[49];
  if ( *(KSPIN_LOCK **)(v7 + 8) != a1 + 49 )
    __fastfail(3u);
  *(_QWORD *)&v15 = a1[49];
  *((_QWORD *)&v15 + 1) = a1 + 49;
  *(_QWORD *)(v7 + 8) = &v15;
  *v5 = &v15;
  v8 = (_QWORD *)a1[50];
  if ( *((_QWORD **)&v15 + 1) != v5 || (_QWORD *)*v8 != v5 )
    __fastfail(3u);
  *v8 = &v15;
  *((_QWORD *)&v15 + 1) = v8;
  a1[50] = (KSPIN_LOCK)(a1 + 49);
  *v5 = v5;
  KeReleaseSpinLock(a1 + 13, v6);
  while ( 1 )
  {
    v9 = v15;
    result = &v15;
    if ( (__int128 *)v15 == &v15 )
      break;
    v11 = *(_QWORD *)v15;
    if ( *(__int128 **)(v15 + 8) != &v15 || *(_QWORD *)(v11 + 8) != (_QWORD)v15 )
      __fastfail(3u);
    *(_QWORD *)&v15 = *(_QWORD *)v15;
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
