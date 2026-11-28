/*
 * XREFs of sub_18007C380 @ 0x18007C380
 * Callers:
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180099880 @ 0x180099880 (sub_180099880.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18007C380(__int64 *a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(); // rdi
  __int64 v6; // r14
  __int64 v7; // rbp
  HTHUMBNAIL *v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  void *v11; // rcx

  v2 = *a1;
  --*((_DWORD *)a1 + 29);
  v5 = *(__int64 (__fastcall **)())(v2 + 40);
  if ( v5 == sub_18007CE00 )
  {
    if ( !*((_DWORD *)a1 + 29) )
    {
      v6 = a1[2];
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
        if ( a2 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[2] + 32LL))(a1[2]);
        v7 = 0LL;
        *((_OWORD *)a1 + 8) = xmmword_1805EE448;
        v8 = (HTHUMBNAIL *)a1[10];
        v9 = a1[11];
        v10 = (unsigned __int64)(8 * v9 + 7) >> 3;
        if ( v8 > &v8[v9] )
          v10 = 0LL;
        if ( v10 )
        {
          do
          {
            DwmUnregisterThumbnail(*v8);
            ++v7;
            ++v8;
          }
          while ( v7 != v10 );
        }
        v11 = (void *)a1[10];
        if ( v11 )
        {
          CoTaskMemFree(v11);
          a1[10] = 0LL;
        }
        a1[11] = 0LL;
        a1[13] = 0LL;
      }
    }
  }
  else
  {
    ((void (__fastcall *)(__int64 *, _QWORD))v5)(a1, a2);
  }
}
