/*
 * XREFs of sub_180456EE0 @ 0x180456EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180456EE0(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // rsi
  DirectUI::Element *v11; // rcx
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_DWORD *)(a3 + 20) )
  {
    v4 = *(void **)(a3 + 8);
    if ( v4 == off_18075D950 )
    {
      *(_BYTE *)(a3 + 16) = 1;
      *(_BYTE *)(*(_QWORD *)(a1 + 544) + 456LL) = 0;
      v12 = 0LL;
      v5 = *(_QWORD *)(a1 + 648);
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, &xmmword_1806B4A28, &v12) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 56LL))(v12, 2LL);
      sub_180008184(&v12);
    }
    else if ( v4 == off_18075D958 )
    {
      *(_BYTE *)(a3 + 16) = 1;
      v6 = *(_QWORD *)(a1 + 768);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 56LL))(*(_QWORD *)(a1 + 768));
      v7 = *(_QWORD *)(a1 + 784);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 64LL))(*(_QWORD *)(a1 + 784));
      v8 = *(_QWORD *)(a1 + 232);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 96LL))(*(_QWORD *)(a1 + 232));
      if ( !*(_DWORD *)(a1 + 1252) || (unsigned int)sub_18005E6E0() )
      {
        *(_DWORD *)(a1 + 1252) = 0;
        v9 = sub_180140BA4(0x408u);
        *(_DWORD *)(a1 + 1248) = v9;
        DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 544), v9);
        v10 = *(_QWORD *)(a1 + 752);
        if ( v10 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
            *(_QWORD *)(a1 + 752),
            *(unsigned int *)(a1 + 1248),
            *(unsigned int *)(a1 + 1252));
      }
    }
    else if ( v4 == off_18075D960 && !*(_BYTE *)(a1 + 1114) )
    {
      v11 = *(DirectUI::Element **)(a1 + 712);
      if ( v11 )
      {
        if ( DirectUI::Element::GetKeyWithin(v11) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 72) + 64LL))(a1 + 72);
      }
    }
  }
}
