/*
 * XREFs of sub_180118120 @ 0x180118120
 * Callers:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_180098230 @ 0x180098230 (sub_180098230.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_18009EE84 @ 0x18009EE84 (sub_18009EE84.c)
 *     sub_18009F1D0 @ 0x18009F1D0 (sub_18009F1D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180118120(__int64 a1)
{
  unsigned __int64 i; // r14
  volatile signed __int32 *v3; // r15
  __int64 (__fastcall *v4)(__int64); // rdi
  __int64 (__fastcall *v5)(); // rdi
  unsigned int v6; // r12d
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(volatile signed __int32 **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
        if ( v4 == sub_180118540 )
        {
          if ( _InterlockedExchangeAdd(v3 + 9, 0xFFFFFFFF) != 1 )
            continue;
          v5 = *(__int64 (__fastcall **)())(*(_QWORD *)v3 + 40LL);
          if ( v5 == sub_180118640 )
          {
            v6 = *((_DWORD *)v3 + 10);
            *(_QWORD *)v3 = off_18060EEC8;
            *((_QWORD *)v3 + 1) = off_1805FE768;
            if ( v6 )
            {
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 (__fastcall **)()))(**((_QWORD **)v3 + 6) + 32LL))(
                     *((_QWORD *)v3 + 6),
                     v6,
                     off_1805FE768);
              if ( v7 < 0 )
                sub_180145174(retaddr, 39LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v7);
              *((_DWORD *)v3 + 10) = 0;
            }
            sub_180008184((__int64 *)v3 + 6);
            *((_DWORD *)v3 + 9) = -1073741823;
            v8 = *((_QWORD *)v3 + 3);
            if ( v8 )
            {
              *((_QWORD *)v3 + 3) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            operator delete((void *)v3);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall **)()))v5)(
              v3,
              1LL,
              off_1805FE768);
          }
          if ( !qword_18075FC18 )
            continue;
          v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
          v9 = qword_18075FC18;
        }
        else
        {
          v9 = (__int64)v3;
        }
        v4(v9);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
