/*
 * XREFs of sub_1802FC744 @ 0x1802FC744
 * Callers:
 *     sub_1802FC8D0 @ 0x1802FC8D0 (sub_1802FC8D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041798 @ 0x180041798 (sub_180041798.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1802FC744(__int64 a1)
{
  void *v2; // rcx
  unsigned int i; // eax
  _DWORD *v4; // rcx
  __int64 v5; // rsi

  v2 = *(void **)(a1 + 104);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 84); ++i )
    {
      v4 = (_DWORD *)(*(_QWORD *)(a1 + 96) + 16LL * i);
      if ( *v4 == 1 )
      {
        *v4 = 2;
        ++*(_DWORD *)(a1 + 88);
        --*(_DWORD *)(a1 + 80);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_DWORD *)(a1 + 80) = 0;
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180041798(a1 + 24);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
