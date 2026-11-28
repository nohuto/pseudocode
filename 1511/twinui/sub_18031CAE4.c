/*
 * XREFs of sub_18031CAE4 @ 0x18031CAE4
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180313020 @ 0x180313020 (sub_180313020.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321BD4 @ 0x180321BD4 (sub_180321BD4.c)
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 */

__int64 __fastcall sub_18031CAE4(__int64 a1)
{
  __int64 v1; // r14
  int v2; // edi
  __int64 v4; // rcx
  DirectUI::Element **v5; // r15
  unsigned int v6; // r14d
  DirectUI::Element *v7; // rbp
  __int64 v8; // rcx
  BOOL v9; // edx
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int v14; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v2 = 0;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 384LL))(*(_QWORD *)(a1 + 240));
  v4 = *(int *)(a1 + 1016);
  v5 = (DirectUI::Element **)v15;
  v15[0] = *(_QWORD *)(a1 + 16 * (((_DWORD)v4 == 0) + 20LL));
  v6 = 0;
  v15[1] = *(_QWORD *)(a1 + 16 * (v4 + 20));
  while ( v2 >= 0 )
  {
    v7 = *v5;
    if ( *v5 )
    {
      v14 = 0;
      DirectUI::Element::StartDefer(v7, &v14);
      v2 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 256) + 48LL))(
             *(_QWORD *)(a1 + 256),
             v7);
      if ( v2 >= 0 )
      {
        v2 = sub_180548D64(&stru_18075D630, 0LL, v7);
        if ( v2 >= 0 )
        {
          if ( sub_180321BD4(v7) )
          {
            v9 = !*((_DWORD *)v7 + 164) && (*(_DWORD *)(a1 + 208) & 0x1000) != 0;
            v10 = sub_18004C034(v8, v9);
            v11 = sub_180321BD4(v7);
            v2 = sub_180548D64(&stru_18075D5F0, v10, v11);
          }
        }
      }
      if ( v14 )
      {
        DirectUI::Element::EndDefer(v7, v14);
        v14 = 0;
      }
    }
    ++v6;
    ++v5;
    if ( v6 >= 2 )
    {
      if ( v2 >= 0 )
      {
        sub_1801489A4(a1 + 544);
        v12 = *(_QWORD *)(a1 + 1000);
        if ( v12 )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
      }
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
