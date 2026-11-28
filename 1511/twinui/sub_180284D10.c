/*
 * XREFs of sub_180284D10 @ 0x180284D10
 * Callers:
 *     sub_180284E90 @ 0x180284E90 (sub_180284E90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180284D10(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v7; // rbp
  _RTL_CRITICAL_SECTION *v8; // rcx
  __int64 v9; // rdi
  int v10; // esi
  int v11; // esi
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-30h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v7 = qword_180761990;
  if ( qword_180761990 )
    v8 = (_RTL_CRITICAL_SECTION *)(qword_180761990 + 32);
  else
    v8 = 0LL;
  v12 = v8;
  v13 = sub_1801142CC(v8, a2);
  if ( !a5 )
  {
    v14 = 0LL;
    if ( a4 )
    {
      v9 = *(_QWORD *)(v7 + 216);
      sub_180008184(&v14);
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, a4, &v14);
    }
    v10 = a3 - 10;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 0x8000 )
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + 224) + 40LL))(*(_QWORD *)(v7 + 224), v14);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 224) + 32LL))(*(_QWORD *)(v7 + 224));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + 224) + 24LL))(*(_QWORD *)(v7 + 224), v14);
    }
    sub_180008184(&v14);
  }
  sub_1801132E8((__int64)&v12);
}
