/*
 * XREFs of sub_1800F2190 @ 0x1800F2190
 * Callers:
 *     sub_180042888 @ 0x180042888 (sub_180042888.c)
 *     sub_1800EDCD0 @ 0x1800EDCD0 (sub_1800EDCD0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800EFD80 @ 0x1800EFD80 (sub_1800EFD80.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_1800427FC @ 0x1800427FC (sub_1800427FC.c)
 *     sub_18004285C @ 0x18004285C (sub_18004285C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E1258 @ 0x1801E1258 (sub_1801E1258.c)
 *     sub_1801E1280 @ 0x1801E1280 (sub_1801E1280.c)
 *     sub_1801E8580 @ 0x1801E8580 (sub_1801E8580.c)
 */

__int64 __fastcall sub_1800F2190(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 *a6, __int64 *a7)
{
  __int64 *v7; // rdi
  unsigned int v8; // ebp
  __int64 i; // rbx
  bool v13; // bl
  __int64 *v14; // rsi
  __int64 v15; // rdi
  DWORD TickCount; // r13d
  unsigned __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // rsi
  __int64 v20; // r14
  DWORD v21; // ebx
  __int64 v23; // rsi
  int *v24; // rax
  int v25; // r14d
  __int64 v26; // rcx
  _DWORD *v27; // rax
  void *v28; // rbx
  __int64 v29; // r12
  __int64 v30; // r12
  __int64 v31; // r14
  DWORD v32; // edi
  HANDLE Event; // rax
  _DWORD *v34; // rax
  _DWORD *v35; // r14
  __int64 v36; // r15
  int v37; // r9d
  int v38; // r8d
  signed __int32 v39; // r14d
  HANDLE v40; // rax
  HANDLE v41; // rax
  HANDLE v42; // rdi
  signed __int32 v43; // r14d
  __int64 v44; // rax
  __int64 *v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  char *v49; // rcx
  char v50; // [rsp+30h] [rbp-B8h]
  int v51; // [rsp+38h] [rbp-B0h]
  __int64 v52; // [rsp+40h] [rbp-A8h]
  char v53[16]; // [rsp+50h] [rbp-98h] BYREF
  char v54[16]; // [rsp+60h] [rbp-88h] BYREF
  char v55[16]; // [rsp+70h] [rbp-78h] BYREF
  char v56[32]; // [rsp+80h] [rbp-68h] BYREF
  char v57; // [rsp+A0h] [rbp-48h] BYREF
  DWORD ThreadId; // [rsp+100h] [rbp+18h] BYREF

  v7 = a7;
  v8 = 0;
  v51 = a3 & 2;
  *a7 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    for ( i = qword_18075FCD0; i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 136) == a4
        && *(_QWORD *)(i + 144)
        && (a2 == *(_DWORD *)(i + 80) || a2 == 3)
        && (((unsigned __int8)a3 ^ *(_BYTE *)(i + 84)) & 9) == 0
        && (*(_BYTE *)(i + 132) & 2) != 0 )
      {
        if ( (a3 & 0x100) != 0 )
        {
          v44 = sub_1801E1258(i + 24);
          if ( v44 )
          {
            v45 = a6;
            do
            {
              v46 = v45[1];
              if ( v46 )
                *(_QWORD *)(v46 + 24) = v44;
              else
                *v45 = v44;
              v45[1] = v44;
              v44 = sub_1801E1258(i + 24);
            }
            while ( v44 );
          }
        }
        v23 = a5;
        if ( a5 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
          v7 = a7;
        }
        v24 = (int *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        if ( v24 )
        {
          *v24 = a2;
          v24[1] = a3;
          v24[2] = a4;
          *((_QWORD *)v24 + 2) = 0LL;
          if ( v24 + 4 != (int *)&v57 )
          {
            *((_QWORD *)v24 + 2) = v23;
            v23 = 0LL;
          }
          *((_QWORD *)v24 + 3) = 0LL;
          v25 = 0;
          v26 = *(_QWORD *)(i + 32);
          if ( v26 )
            *(_QWORD *)(v26 + 24) = v24;
          else
            *(_QWORD *)(i + 24) = v24;
          *(_QWORD *)(i + 32) = v24;
        }
        else
        {
          v25 = -2147024882;
        }
        v8 = v25;
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          v7 = a7;
        }
        if ( v25 >= 0 && *(int *)(i + 48) < 0 )
        {
          *v7 = i;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 8LL))(i);
        }
        return v8;
      }
    }
  }
  v13 = (a3 & 0x13) == 0 && !a1;
  LOBYTE(ThreadId) = (a3 & 1) != 0;
  v52 = 0LL;
  v14 = &qword_18075FCD0;
  v15 = 0LL;
  TickCount = GetTickCount();
  v50 = 0;
  if ( !qword_18075FCD0 )
  {
LABEL_15:
    if ( *v14 )
    {
      if ( dword_18075F1FC == *(_DWORD *)(v15 + 88) )
        dword_18075F1FC = 0;
      v19 = a5;
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      *(_DWORD *)(v15 + 128) = a2;
      *(_DWORD *)(v15 + 132) = a3;
      *(_DWORD *)(v15 + 136) = a4;
      v20 = *(_QWORD *)(v15 + 144);
      if ( v20 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 16LL))(*(_QWORD *)(v15 + 144));
      *(_QWORD *)(v15 + 144) = v19;
      v21 = *(_DWORD *)(v15 + 88);
      *(_QWORD *)(v15 + 40) = a1;
      *(_DWORD *)(v15 + 160) = TickCount;
      *(_BYTE *)(v15 + 97) = 0;
      if ( GetCurrentThreadId() != v21 && v21 )
      {
        if ( *(_BYTE *)(v15 + 120) )
          SetEvent(*(HANDLE *)(v15 + 112));
        else
          PostThreadMessageW(v21, 0, 0LL, 0LL);
      }
      return v8;
    }
    v27 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v28 = v27;
    if ( !v27 )
      return (unsigned int)-2147024882;
    v29 = qword_18075FC18;
    v27[3] = 1;
    *(_QWORD *)v27 = off_1805F0C50;
    if ( v29 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
    v30 = a5;
    *(_QWORD *)v28 = off_1805FD8F8;
    *((_QWORD *)v28 + 2) = 0LL;
    *((_QWORD *)v28 + 3) = 0LL;
    *((_QWORD *)v28 + 4) = 0LL;
    *((_DWORD *)v28 + 20) = a2;
    *((_QWORD *)v28 + 5) = 0LL;
    *((_DWORD *)v28 + 21) = a3 & 9;
    *((_DWORD *)v28 + 12) = -2147467259;
    *((_QWORD *)v28 + 7) = 0LL;
    *((_QWORD *)v28 + 8) = 0LL;
    *((_QWORD *)v28 + 9) = 0LL;
    *((_QWORD *)v28 + 11) = 0LL;
    *((_BYTE *)v28 + 96) = 1;
    *((_QWORD *)v28 + 13) = 0LL;
    *((_QWORD *)v28 + 14) = 0LL;
    *((_BYTE *)v28 + 120) = 0;
    *((_QWORD *)v28 + 16) = 1LL;
    *((_DWORD *)v28 + 34) = 0;
    *((_QWORD *)v28 + 18) = 0LL;
    *((_QWORD *)v28 + 19) = 0LL;
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    *((_DWORD *)v28 + 32) = a2;
    *((_DWORD *)v28 + 33) = a3;
    *((_DWORD *)v28 + 34) = a4;
    v31 = *((_QWORD *)v28 + 18);
    if ( v31 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31 + 16LL))(*((_QWORD *)v28 + 18));
    *((_QWORD *)v28 + 18) = v30;
    v32 = *((_DWORD *)v28 + 22);
    *((_DWORD *)v28 + 40) = TickCount;
    *((_QWORD *)v28 + 5) = a1;
    *((_BYTE *)v28 + 97) = 0;
    if ( GetCurrentThreadId() != v32 && v32 )
    {
      if ( *((_BYTE *)v28 + 120) )
        SetEvent(*((HANDLE *)v28 + 14));
      else
        PostThreadMessageW(v32, 0, 0LL, 0LL);
    }
    if ( !v51 && v50 )
    {
      Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
      *((_QWORD *)v28 + 14) = Event;
      if ( Event || (v39 = sub_1800B1F90(), v39 >= 0) )
      {
        if ( GetModuleHandleExW(4u, (LPCWSTR)StartAddress, (HMODULE *)v28 + 9) )
        {
LABEL_65:
          v34 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
          v35 = v34;
          if ( v34 )
          {
            v36 = *((_QWORD *)v28 + 18);
            v37 = *((_DWORD *)v28 + 34);
            v38 = *((_DWORD *)v28 + 33);
            *v34 = *((_DWORD *)v28 + 32);
            v34[1] = v38;
            v34[2] = v37;
            *((_QWORD *)v34 + 2) = v36;
            if ( v36 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
            *((_QWORD *)v35 + 3) = 0LL;
          }
          else
          {
            v35 = 0LL;
          }
          *((_QWORD *)v28 + 8) = v35;
          if ( v35 )
          {
            v39 = 0;
            _InterlockedIncrement(&dword_180760990);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
            if ( TrySubmitThreadpoolCallback(pfns, v28, 0LL) )
              goto LABEL_71;
            v39 = sub_1800B1F90();
            (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
            if ( v39 >= 0 )
              goto LABEL_71;
            v49 = (char *)*((_QWORD *)v28 + 8);
            if ( v49 )
              sub_18004285C(v49);
            *((_QWORD *)v28 + 8) = 0LL;
            _InterlockedDecrement(&dword_180760990);
          }
          else
          {
            v39 = -2147024882;
          }
          FreeLibrary(*((HMODULE *)v28 + 9));
          *((_QWORD *)v28 + 9) = 0LL;
LABEL_71:
          v8 = v39;
          goto LABEL_80;
        }
        v39 = sub_1800B1F90();
      }
      if ( v39 < 0 )
        goto LABEL_71;
      goto LABEL_65;
    }
    v40 = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    *((_QWORD *)v28 + 14) = v40;
    if ( v40 || (v43 = sub_1800B1F90(), v43 >= 0) )
    {
      if ( GetModuleHandleExW(4u, (LPCWSTR)StartAddress, (HMODULE *)v28 + 9) )
      {
LABEL_74:
        v41 = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
        *((_QWORD *)v28 + 7) = v41;
        if ( !v41 )
        {
          v43 = sub_1800B1F90();
          if ( v43 < 0 )
            goto LABEL_78;
        }
        _InterlockedIncrement(&dword_180760990);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
        v42 = CreateThread(0LL, 0LL, StartAddress, v28, 0, &ThreadId);
        if ( v42 )
        {
          v43 = 0;
        }
        else
        {
          v43 = sub_1800B1F90();
          if ( v43 < 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
            FreeLibrary(*((HMODULE *)v28 + 9));
            *((_QWORD *)v28 + 9) = 0LL;
            _InterlockedDecrement(&dword_180760990);
            goto LABEL_78;
          }
        }
        CloseHandle(v42);
LABEL_78:
        v8 = v43;
        if ( v43 < 0 )
          goto LABEL_139;
        *a7 = (__int64)v28;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
LABEL_80:
        if ( (v8 & 0x80000000) == 0 )
        {
          *v14 = (__int64)v28;
          return v8;
        }
LABEL_139:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
        return v8;
      }
      v43 = sub_1800B1F90();
    }
    if ( v43 < 0 )
      goto LABEL_78;
    goto LABEL_74;
  }
  v17 = 0LL;
  v18 = 0LL;
  while ( 1 )
  {
    v15 = *v14;
    if ( a2 != *(_DWORD *)(*v14 + 80) && a2 != 3
      || (((unsigned __int8)a3 ^ *(_BYTE *)(v15 + 84)) & 9) != 0
      || *(int *)(v15 + 48) < 0 )
    {
      goto LABEL_28;
    }
    if ( !*(_QWORD *)(v15 + 144) && !*(_BYTE *)(v15 + 96) )
    {
      if ( *(int *)(v15 + 92) <= 1 )
        goto LABEL_15;
      if ( *(_DWORD *)(v15 + 136) == a4 )
      {
        if ( (_BYTE)ThreadId && (*(_BYTE *)(v15 + 132) & 1) != 0 )
          goto LABEL_15;
        if ( (a3 & 4) != 0 && (*(_BYTE *)(v15 + 132) & 4) != 0 && ++v52 == 30 )
          goto LABEL_15;
      }
      goto LABEL_28;
    }
    v50 = 1;
    if ( *(_DWORD *)(v15 + 136) != a4 )
      goto LABEL_28;
    if ( byte_18075E000 )
    {
      if ( dword_18075F1FC == *(_DWORD *)(v15 + 88) )
      {
        dword_18075F1FC = 0;
        if ( !*(_QWORD *)(v15 + 24) && !a1 && *(int *)(v15 + 92) <= 1 )
          break;
      }
    }
    if ( v13 )
    {
      if ( TickCount - *(_DWORD *)(v15 + 160) < 0xBB8 )
        ++v17;
      if ( (unsigned __int64)++v18 >= 0x64 || v17 >= 8 )
      {
        v48 = sub_1800427FC((__int64)v55, a2, a3, a4, a5);
        v8 = sub_1801E1280(&qword_180760D70, v48);
        sub_18013290C(v56);
        return v8;
      }
    }
LABEL_28:
    v14 = (__int64 *)(v15 + 16);
    if ( !*(_QWORD *)(v15 + 16) )
      goto LABEL_15;
  }
  v47 = sub_1800427FC((__int64)v53, a2, a3, a4, a5);
  v8 = sub_1801E1280(v15 + 24, v47);
  sub_18013290C(v54);
  if ( (v8 & 0x80000000) == 0 )
    sub_1801E8580((PVOID)v15);
  return v8;
}
