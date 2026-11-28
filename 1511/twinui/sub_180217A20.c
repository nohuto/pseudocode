/*
 * XREFs of sub_180217A20 @ 0x180217A20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 *     sub_18021D590 @ 0x18021D590 (sub_18021D590.c)
 *     sub_18021DA20 @ 0x18021DA20 (sub_18021DA20.c)
 */

__int64 __fastcall sub_180217A20(__int64 a1, __int64 a2, __int64 a3, HWND a4)
{
  signed int v8; // edi
  volatile signed __int32 *v9; // rax
  signed __int32 LastError; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = -2147024882;
  v9 = (volatile signed __int32 *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
    v9 = (volatile signed __int32 *)sub_18021D590(v9);
  *(_QWORD *)(a1 + 16) = v9;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 42);
    v8 = sub_18021DA20(*(_QWORD *)(a1 + 16), a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_9;
    if ( !SHCreateThread(sub_180220190, *(void **)(a1 + 16), 0x28u, 0LL) )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v8 < 0 )
    {
LABEL_9:
      sub_18021A94C(*(_QWORD *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  else if ( a4 )
  {
    DestroyWindow(a4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v8;
}
