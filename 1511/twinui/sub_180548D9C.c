/*
 * XREFs of sub_180548D9C @ 0x180548D9C
 * Callers:
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 *     sub_180548D9C @ 0x180548D9C (sub_180548D9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548D9C @ 0x180548D9C (sub_180548D9C.c)
 */

__int64 __fastcall sub_180548D9C(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(_QWORD, _QWORD), __int64 a4)
{
  unsigned int v5; // esi
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // eax
  __int64 Children; // rbx
  __int64 (__fastcall *v10)(_QWORD, _QWORD); // rbp
  __int64 v11; // rcx
  int v12; // eax
  DirectUI::Value *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp+18h]
  __int64 v17; // [rsp+68h] [rbp+20h]

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  v7 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, v15)
    && (v8 = v16(a1, v17), (v5 = v8) != 0) )
  {
    if ( v8 == 1 )
      return 0;
  }
  else
  {
    Children = DirectUI::Element::GetChildren(a1, &v14);
    if ( Children )
    {
      v10 = v16;
      do
      {
        if ( v7 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v11 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        v12 = sub_180548D9C(*(_QWORD *)(v11 + 8LL * v7++), v15, v10, v17);
        v5 = v12;
      }
      while ( v12 >= 0 );
      DirectUI::Value::Release(v14);
    }
  }
  return v5;
}
