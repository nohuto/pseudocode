/*
 * XREFs of sub_18012E400 @ 0x18012E400
 * Callers:
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_18008F760 @ 0x18008F760 (sub_18008F760.c)
 *     sub_18008F830 @ 0x18008F830 (sub_18008F830.c)
 *     sub_1803F0B60 @ 0x1803F0B60 (sub_1803F0B60.c)
 *     sub_1803F11D0 @ 0x1803F11D0 (sub_1803F11D0.c)
 *     sub_1803F1210 @ 0x1803F1210 (sub_1803F1210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18012E400(__int64 a1)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rsi
  __int64 v4; // rbp
  unsigned __int64 i; // r14
  __int64 v6; // rax
  __int64 v7; // r12

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 56) )
    {
      v3 = 0LL;
      do
      {
        v4 = *(_QWORD *)(a1 + 48);
        if ( *(_QWORD *)(v3 + v4 + 24) )
        {
          for ( i = 0LL; i < *(_QWORD *)(v3 + v4 + 32); ++i )
          {
            v6 = *(_QWORD *)(v3 + v4 + 24);
            v7 = *(_QWORD *)(v6 + 8 * i);
            if ( v7 )
            {
              *(_QWORD *)(v6 + 8 * i) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          CoTaskMemFree(*(LPVOID *)(v3 + v4 + 24));
          *(_QWORD *)(v3 + v4 + 24) = 0LL;
        }
        *(_QWORD *)(v3 + v4 + 32) = 0LL;
        ++v2;
        *(_QWORD *)(v3 + v4 + 48) = 0LL;
        v3 += 56LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 56) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
}
