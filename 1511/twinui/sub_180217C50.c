/*
 * XREFs of sub_180217C50 @ 0x180217C50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 *     sub_18021D590 @ 0x18021D590 (sub_18021D590.c)
 *     sub_18021DF40 @ 0x18021DF40 (sub_18021DF40.c)
 */

__int64 __fastcall sub_180217C50(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        HWND hWnd)
{
  _RTL_CRITICAL_SECTION *v13; // rsi
  int v15; // ebp
  char v16; // r13
  signed int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v20; // bp
  HANDLE EventW; // rax
  signed __int32 v22; // eax
  volatile signed __int32 *v23; // rax
  signed __int32 LastError; // eax

  v13 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v15 = a4;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v16 = 0;
  v17 = -2147024882;
  if ( *(_BYTE *)(a1 + 80) )
  {
    LeaveCriticalSection(v13);
    WaitForSingleObject(*(HANDLE *)(a1 + 72), 0xFFFFFFFF);
    EnterCriticalSection(v13);
  }
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 )
  {
    WaitForSingleObject(*(HANDLE *)(v18 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v13);
    WaitForSingleObject(*(HANDLE *)(a1 + 64), 0xFFFFFFFF);
    EnterCriticalSection(v13);
    v19 = *(_QWORD *)(a1 + 16);
    if ( v19 )
    {
      v20 = a5 != *(_DWORD *)(v19 + 352) || a10 != *(_DWORD *)(v19 + 384);
      sub_18021A94C(v19);
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( !v20 )
      {
        v17 = -2147024713;
        goto LABEL_27;
      }
      v15 = a4;
    }
  }
  if ( ((*(_QWORD *)(a1 + 64) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_27;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)(a1 + 64) = EventW;
  if ( EventW )
  {
    v17 = 0;
LABEL_18:
    v23 = (volatile signed __int32 *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v23 )
      v23 = (volatile signed __int32 *)sub_18021D590(v23);
    *(_QWORD *)(a1 + 16) = v23;
    if ( v23 )
    {
      _InterlockedIncrement(v23 + 42);
      v17 = sub_18021DF40(*(_QWORD *)(a1 + 16), a2, a3, v15, a5, a6, a7, a8, a9, a10, a11, a12, (__int64)hWnd);
      v16 = 1;
      if ( v17 < 0 )
        goto LABEL_26;
      if ( !SHCreateThread(sub_180220190, *(void **)(a1 + 16), 0x2Au, 0LL) )
      {
        LastError = GetLastError();
        v17 = LastError;
        if ( LastError > 0 )
          v17 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v17 < 0 )
      {
LABEL_26:
        sub_18021A94C(*(_QWORD *)(a1 + 16));
        *(_QWORD *)(a1 + 16) = 0LL;
      }
    }
    goto LABEL_27;
  }
  v22 = GetLastError();
  v17 = v22;
  if ( v22 > 0 )
    v17 = (unsigned __int16)v22 | 0x80070000;
  if ( v17 >= 0 )
    goto LABEL_18;
LABEL_27:
  if ( hWnd && !v16 )
    DestroyWindow(hWnd);
  LeaveCriticalSection(v13);
  return (unsigned int)v17;
}
