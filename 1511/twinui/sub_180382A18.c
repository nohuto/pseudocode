/*
 * XREFs of sub_180382A18 @ 0x180382A18
 * Callers:
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

void __fastcall sub_180382A18(__int64 a1, unsigned int a2, wchar_t **a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    v4 = a2;
    do
    {
      v9 = 0LL;
      sub_180008184(&v9);
      if ( (int)sub_18037FFF0(*(_QWORD *)(a1 + 40), *a3, &v9) >= 0 )
      {
        v6 = v9;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 432LL))(v9) )
        {
          LOBYTE(v7) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 440LL))(v6, v7);
          (*(void (__fastcall **)(_QWORD, wchar_t *))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), *a3);
        }
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 448LL))(v6) )
        {
          LOBYTE(v8) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 456LL))(v6, v8);
          (*(void (__fastcall **)(_QWORD, wchar_t *))(**(_QWORD **)(a1 + 48) + 88LL))(*(_QWORD *)(a1 + 48), *a3);
        }
      }
      sub_180008184(&v9);
      ++a3;
      --v4;
    }
    while ( v4 );
  }
}
