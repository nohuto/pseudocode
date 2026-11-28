/*
 * XREFs of sub_1C001AAA4 @ 0x1C001AAA4
 * Callers:
 *     sub_1C00167E4 @ 0x1C00167E4 (sub_1C00167E4.c)
 *     sub_1C0016A68 @ 0x1C0016A68 (sub_1C0016A68.c)
 *     sub_1C0016B68 @ 0x1C0016B68 (sub_1C0016B68.c)
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001B0B8 @ 0x1C001B0B8 (sub_1C001B0B8.c)
 *     sub_1C001CF30 @ 0x1C001CF30 (sub_1C001CF30.c)
 *     sub_1C0035B70 @ 0x1C0035B70 (sub_1C0035B70.c)
 *     sub_1C0036530 @ 0x1C0036530 (sub_1C0036530.c)
 *     sub_1C0036540 @ 0x1C0036540 (sub_1C0036540.c)
 *     sub_1C00369D0 @ 0x1C00369D0 (sub_1C00369D0.c)
 *     sub_1C00369E0 @ 0x1C00369E0 (sub_1C00369E0.c)
 *     sub_1C00369F0 @ 0x1C00369F0 (sub_1C00369F0.c)
 *     sub_1C0036A00 @ 0x1C0036A00 (sub_1C0036A00.c)
 *     sub_1C0036A10 @ 0x1C0036A10 (sub_1C0036A10.c)
 *     sub_1C0036A20 @ 0x1C0036A20 (sub_1C0036A20.c)
 *     sub_1C0036B30 @ 0x1C0036B30 (sub_1C0036B30.c)
 *     sub_1C0036B40 @ 0x1C0036B40 (sub_1C0036B40.c)
 * Callees:
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 */

void __fastcall sub_1C001AAA4(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v2; // rdi
  ULONG_PTR v4; // rbp
  KIRQL v5; // r15
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  int v10; // eax
  struct _KEVENT *v11; // rdx

  v2 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1312));
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1447392098;
    *(_QWORD *)(v7 + 16) = v2;
    *(_QWORD *)(v7 + 24) = BugCheckParameter2;
  }
  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  if ( (_DWORD)v2 != 1 )
  {
    if ( (_DWORD)v2 == 2 )
      goto LABEL_15;
    if ( (_DWORD)v2 != 3 )
    {
      if ( (_DWORD)v2 == 4 )
        goto LABEL_15;
      if ( (_DWORD)v2 != 5 )
      {
        if ( (_DWORD)v2 == 7 )
          goto LABEL_15;
        if ( (_DWORD)v2 != 8 )
        {
          if ( (_DWORD)v2 != 9 )
          {
            if ( (_DWORD)v2 != 10 )
              goto LABEL_14;
            goto LABEL_26;
          }
LABEL_15:
          _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
          switch ( (_DWORD)v2 )
          {
            case 2:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
              break;
            case 4:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
              break;
            case 7:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
              break;
            default:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
              break;
          }
          goto LABEL_14;
        }
      }
    }
LABEL_26:
    v10 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    switch ( (_DWORD)v2 )
    {
      case 3:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 12), 0xFFFFFFFF);
        break;
      case 5:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 16), 0xFFFFFFFF);
        break;
      case 8:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 20), 0xFFFFFFFF);
        break;
      default:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 24), 0xFFFFFFFF);
        break;
    }
    if ( v10 <= 0 )
    {
      v11 = *(struct _KEVENT **)(BugCheckParameter2 + 64);
      *(_DWORD *)(BugCheckParameter2 + 4) = 3;
      if ( v11 )
      {
        sub_1C0015240(*(_QWORD *)(BugCheckParameter2 + 56), v11, BugCheckParameter2, 0x54437362u, 0);
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
      }
    }
    goto LABEL_14;
  }
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  v8 = *(_QWORD **)(v4 + 1304);
  v9 = (_QWORD *)(BugCheckParameter2 + 32);
  if ( *v8 != v4 + 1296 )
    __fastfail(3u);
  *v9 = v4 + 1296;
  v9[1] = v8;
  *v8 = v9;
  *(_QWORD *)(v4 + 1304) = v9;
LABEL_14:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1312), v5);
}
