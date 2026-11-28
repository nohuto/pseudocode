/*
 * XREFs of sub_18007CE00 @ 0x18007CE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18007CE00(__int64 a1, char a2)
{
  __int64 v4; // r14
  __int64 v5; // rbp
  HTHUMBNAIL *v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  void *v9; // rcx

  if ( !*(_DWORD *)(a1 + 116) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( a2 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
      v5 = 0LL;
      *(_OWORD *)(a1 + 128) = xmmword_1805EE448;
      v6 = *(HTHUMBNAIL **)(a1 + 80);
      v7 = *(_QWORD *)(a1 + 88);
      v8 = (unsigned __int64)(8 * v7 + 7) >> 3;
      if ( v6 > &v6[v7] )
        v8 = 0LL;
      if ( v8 )
      {
        do
        {
          DwmUnregisterThumbnail(*v6);
          ++v5;
          ++v6;
        }
        while ( v5 != v8 );
      }
      v9 = *(void **)(a1 + 80);
      if ( v9 )
      {
        CoTaskMemFree(v9);
        *(_QWORD *)(a1 + 80) = 0LL;
      }
      *(_QWORD *)(a1 + 88) = 0LL;
      *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
}
