/*
 * XREFs of ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x180109B9C
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x180096704 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18010860C (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void *__fastcall SHChangeNotification_Create(
        int a1,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        DWORD dwProcessId,
        unsigned int a7)
{
  void *v7; // r15
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  DWORD v13; // r12d
  HANDLE v14; // rax
  void *v15; // rdi
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  char *v18; // rbp
  CHANGEEVENT *v19; // rax
  CHANGEEVENT *v20; // rsi
  int IsValid; // ebx
  unsigned int v23; // [rsp+24h] [rbp-44h]
  unsigned int Size; // [rsp+78h] [rbp+10h]

  v7 = 0LL;
  if ( !a2 || ((a2 - 1) & a2) == 0 )
  {
    Size = ILGetSizeAndDepth(a4, 0LL);
    v9 = (Size + 7) & 0xFFFFFFF8;
    v11 = ILGetSizeAndDepth(a5, v10);
    v23 = v11;
    v12 = v9 + 48;
    if ( v9 < 0xFFFFFFD0 )
    {
      v13 = v12 + v11;
      if ( v12 + v11 >= v12 )
      {
        v14 = SHAllocShared(0LL, v13, dwProcessId);
        v15 = v14;
        if ( v14 )
        {
          v16 = (_DWORD *)SHLockSharedEx(v14, dwProcessId, 1LL);
          v17 = v16;
          if ( v16 )
          {
            v16[1] = v13;
            v18 = (char *)(v16 + 12);
            *v16 = -86050082;
            v16[2] = 48;
            v16[8] = a1;
            v16[4] = a3;
            v16[5] = a7;
            v16[3] = a2;
            v16[9] = dwProcessId;
            v16[10] = GetCurrentThreadId();
            if ( a4 )
            {
              v17[6] = 48;
              memcpy_0(v18, a4, Size);
              v18 += (Size + 7) & 0xFFFFFFF8;
            }
            if ( a5 )
            {
              v17[7] = (_DWORD)v18 - (_DWORD)v17;
              memcpy_0(v18, a5, v23);
            }
            SHUnlockShared(v17);
            v19 = (CHANGEEVENT *)SHLockSharedEx(v15, dwProcessId, 0LL);
            v20 = v19;
            if ( !v19 || (IsValid = CHANGEEVENT::IsValid(v19), SHUnlockShared(v20), IsValid) )
            {
              v7 = v15;
              v15 = 0LL;
            }
          }
          if ( v15 )
            SHFreeShared(v15, dwProcessId);
        }
      }
    }
  }
  return v7;
}
