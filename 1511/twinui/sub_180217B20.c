/*
 * XREFs of sub_180217B20 @ 0x180217B20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 *     sub_18021D590 @ 0x18021D590 (sub_18021D590.c)
 *     sub_18021DC10 @ 0x18021DC10 (sub_18021DC10.c)
 */

__int64 __fastcall sub_180217B20(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  signed int v13; // edi
  volatile signed __int32 *v14; // rax
  signed __int32 LastError; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v13 = -2147024882;
  v14 = (volatile signed __int32 *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v14 )
    v14 = (volatile signed __int32 *)sub_18021D590(v14);
  *(_QWORD *)(a1 + 16) = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 42);
    v13 = sub_18021DC10(*(_QWORD *)(a1 + 16), a2, a3, a4, a5, a6, a7, a8, a9);
    if ( v13 < 0 )
      goto LABEL_9;
    if ( !SHCreateThread(sub_180220280, *(void **)(a1 + 16), 0x28u, 0LL) )
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( LastError > 0 )
        v13 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v13 < 0 )
    {
LABEL_9:
      sub_18021A94C(*(_QWORD *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v13;
}
