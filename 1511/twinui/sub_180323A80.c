/*
 * XREFs of sub_180323A80 @ 0x180323A80
 * Callers:
 *     sub_180323CF0 @ 0x180323CF0 (sub_180323CF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180323A80(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int i; // ecx
  _DWORD *v4; // rax
  __int64 j; // rcx
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 248);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 248) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 220); ++i )
    {
      v4 = (_DWORD *)(*(_QWORD *)(a1 + 232) + 16LL * i);
      if ( *v4 == 1 )
      {
        *v4 = 2;
        ++*(_DWORD *)(a1 + 224);
        --*(_DWORD *)(a1 + 216);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 232));
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  *(_DWORD *)(a1 + 216) = 0;
  if ( *(_QWORD *)(a1 + 208) )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 196); j = (unsigned int)(j + 1) )
    {
      v6 = *(_QWORD *)(a1 + 208);
      if ( *(_DWORD *)(v6 + 24 * j) == 1 )
      {
        *(_DWORD *)(v6 + 24 * j) = 2;
        ++*(_DWORD *)(a1 + 200);
        --*(_DWORD *)(a1 + 192);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 208));
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  *(_DWORD *)(a1 + 192) = 0;
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
