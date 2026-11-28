/*
 * XREFs of sub_1800B9F10 @ 0x1800B9F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B9F10(__int64 a1, char a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  void (__fastcall *v7)(__int64); // rbp
  unsigned __int64 j; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  void (__fastcall *v11)(__int64); // rbp
  __int64 v12; // rsi
  unsigned __int64 k; // rbx
  __int64 v14; // rax
  __int64 v15; // rsi
  void (__fastcall *v16)(__int64); // rbp
  void *v17; // rcx

  if ( *(_QWORD *)(a1 + 144) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
    {
      v5 = *(_QWORD *)(a1 + 144);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * i) = 0LL;
        v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v7 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v6);
        else
          v7(v6);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( *(_QWORD *)(a1 + 104) )
  {
    for ( j = 0LL; j < *(_QWORD *)(a1 + 112); ++j )
    {
      v9 = *(_QWORD *)(a1 + 104);
      v10 = *(_QWORD *)(v9 + 8 * j);
      if ( v10 )
      {
        *(_QWORD *)(v9 + 8 * j) = 0LL;
        v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
        if ( (char *)v11 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v10);
        else
          v11(v10);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  v12 = *(_QWORD *)(a1 + 96);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  sub_180008184((__int64 *)(a1 + 88));
  *(_DWORD *)(a1 + 84) = -1073741823;
  if ( *(_QWORD *)(a1 + 32) )
  {
    for ( k = 0LL; k < *(_QWORD *)(a1 + 40); ++k )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v15 = *(_QWORD *)(v14 + 8 * k);
      if ( v15 )
      {
        *(_QWORD *)(v14 + 8 * k) = 0LL;
        v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
        if ( (char *)v16 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v15);
        else
          v16(v15);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v17 = *(void **)(a1 + 8);
  if ( v17 )
  {
    CoTaskMemFree(v17);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
