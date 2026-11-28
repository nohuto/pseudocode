/*
 * XREFs of ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18002F838
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18002CF80 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18002F778 (-SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002FA28 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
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
  void *v8; // rsi
  unsigned int v9; // ebp
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // eax
  DWORD v14; // edx
  unsigned int v15; // ecx
  DWORD v16; // eax
  HANDLE v17; // rax
  void *v18; // rdi
  _DWORD *v19; // rax
  _DWORD *v20; // rbx
  char *v21; // rsi
  CHANGEEVENT *v22; // rax
  CHANGEEVENT *v23; // rsi
  int IsValid; // ebx
  DWORD v26; // [rsp+20h] [rbp-48h]
  const struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+88h] [rbp+20h]

  Src = a4;
  v8 = 0LL;
  if ( !a2 || ((a2 - 1) & a2) == 0 )
  {
    v9 = 0;
    if ( a4 )
    {
      v9 = 2;
      do
      {
        if ( !*(_WORD *)a4 )
          break;
        v9 += *(unsigned __int16 *)a4;
        a4 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
      }
      while ( a4 );
    }
    v10 = a5;
    v11 = (v9 + 7) & 0xFFFFFFF8;
    v12 = 0;
    if ( a5 )
    {
      v12 = 2;
      do
      {
        if ( !*(_WORD *)v10 )
          break;
        v12 += *(unsigned __int16 *)v10;
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v10 + *(unsigned __int16 *)v10);
      }
      while ( v10 );
      v11 = (v9 + 7) & 0xFFFFFFF8;
    }
    v13 = v11 + 48;
    v14 = -1;
    if ( v13 >= 0x30 )
    {
      v15 = v13;
      v16 = v12 + v13;
      if ( v12 + v15 >= v15 )
        v14 = v16;
      v26 = v14;
      if ( v16 >= v15 )
      {
        v17 = SHAllocShared(0LL, v14, dwProcessId);
        v18 = v17;
        if ( v17 )
        {
          v19 = (_DWORD *)SHLockSharedEx(v17, dwProcessId, 1LL);
          v20 = v19;
          if ( v19 )
          {
            v21 = (char *)(v19 + 12);
            v19[2] = 48;
            v19[1] = v26;
            v19[8] = a1;
            v19[4] = a3;
            v19[5] = a7;
            *v19 = -86050082;
            v19[3] = a2;
            v19[9] = dwProcessId;
            v19[10] = GetCurrentThreadId();
            if ( Src )
            {
              v20[6] = 48;
              memcpy_0(v21, Src, v9);
              v21 += (v9 + 7) & 0xFFFFFFF8;
            }
            if ( a5 )
            {
              v20[7] = (_DWORD)v21 - (_DWORD)v20;
              memcpy_0(v21, a5, v12);
            }
            SHUnlockShared(v20);
            v22 = (CHANGEEVENT *)SHLockSharedEx(v18, dwProcessId, 0LL);
            v23 = v22;
            if ( v22 && (IsValid = CHANGEEVENT::IsValid(v22), SHUnlockShared(v23), !IsValid) )
            {
              v8 = 0LL;
            }
            else
            {
              v8 = v18;
              v18 = 0LL;
            }
          }
          if ( v18 )
            SHFreeShared(v18, dwProcessId);
        }
      }
    }
  }
  return v8;
}
