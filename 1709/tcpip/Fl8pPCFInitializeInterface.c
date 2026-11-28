/*
 * XREFs of Fl8pPCFInitializeInterface @ 0x1C0004830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FL_HTONS @ 0x1C01A2928 (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1C01A4540 (FlpPCFLogEvent.c)
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int16 v5; // r15
  int v6; // eax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r12
  SIZE_T v9; // r14
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v11; // rdi
  void (__fastcall *v12)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v13)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v14)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v15)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v16)(_DWORD *, __int64 *, __int64); // rax
  int v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+34h] [rbp-Ch]

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a2 + 256);
  v5 = *(_WORD *)(v2 + 92);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 20) & 0x100) != 0 && !*(_DWORD *)(v2 + 4LL * *(unsigned int *)(a1 + 216) + 588) )
    {
      if ( (*(_BYTE *)(v2 + 745) & 1) != 0 || (v6 = *(_DWORD *)(a2 + 140), v6 == 1) || (unsigned int)(v6 - 8) <= 1 )
      {
        if ( (*(_BYTE *)(v4 + 24) & 7) == 7
          && (*(_BYTE *)(v4 + 28) & 0x1F) == 0x1F
          && (*(_BYTE *)(v4 + 32) & 0x25) == 0x25
          && (*(_BYTE *)(v4 + 56) & 7) == 7
          && (*(_DWORD *)(v4 + 60) & 1) != 0
          && (*(_DWORD *)(v4 + 64) & 1) != 0
          && (*(_DWORD *)(v4 + 68) & 1) != 0
          && (v7 = 5, *(_DWORD *)(v4 + 72) >= 5u)
          && *(_DWORD *)(v4 + 76) >= 0xAu )
        {
          if ( v5 != 2 )
            v7 = 3;
          v8 = v7;
          v9 = 16LL * v7;
          PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x676E6C46u, LowPoolPriority);
          v11 = PoolWithTagPriority;
          if ( PoolWithTagPriority )
          {
            memset(PoolWithTagPriority, 0, v9);
            if ( v5 == 2 )
            {
              *v11 = 0;
              v11[4] = 0;
              v12 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 496);
              v17 = -67108640;
              v12(v11 + 9, &v17, a1);
              *((_WORD *)v11 + 21) = FL_HTONS(5355LL);
              v11[8] = 0;
              v17 = -83886097;
              *((_WORD *)v11 + 22) = 500;
              (*(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 496))(v11 + 13, &v17, a1);
              *((_WORD *)v11 + 29) = FL_HTONS(1900LL);
              *((_WORD *)v11 + 30) = 500;
              v11[12] = 0;
              v13 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 496);
              v17 = -83886097;
              v13(v11 + 17, &v17, a1);
              *((_WORD *)v11 + 37) = FL_HTONS(3702LL);
              *((_WORD *)v11 + 38) = 500;
              v11[16] = 0;
            }
            else
            {
              v18 = 767LL;
              v14 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 496);
              v19 = 0;
              v20 = 50331904;
              v14(v11 + 1, &v18, a1);
              *((_WORD *)v11 + 5) = FL_HTONS(5355LL);
              *v11 = 0;
              v18 = 767LL;
              *((_WORD *)v11 + 6) = 500;
              v15 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 496);
              v19 = 0;
              v20 = 201326592;
              v15(v11 + 5, &v18, a1);
              *((_WORD *)v11 + 13) = FL_HTONS(1900LL);
              *((_WORD *)v11 + 14) = 500;
              v11[4] = 0;
              v16 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 496);
              v18 = 767LL;
              v19 = 0;
              v20 = 201326592;
              v16(v11 + 9, &v18, a1);
              *((_WORD *)v11 + 21) = FL_HTONS(3702LL);
              *((_WORD *)v11 + 22) = 500;
              v11[8] = 0;
            }
            *(_QWORD *)(a1 + 864) = v11;
            *(_WORD *)(a1 + 862) = v8;
            *(_DWORD *)(a1 + 856) = *(_DWORD *)(a1 + 856) ^ (*(_DWORD *)(a1 + 856) ^ (2 * *(unsigned __int8 *)(v2 + 744))) & 2 | 1;
          }
        }
        else
        {
          FlpPCFLogEvent(a1, 2147487939LL, 0LL, 0LL);
        }
      }
    }
  }
}
