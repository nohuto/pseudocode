/*
 * XREFs of sub_18001255C @ 0x18001255C
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180012500 @ 0x180012500 (sub_180012500.c)
 *     sub_18010EE98 @ 0x18010EE98 (sub_18010EE98.c)
 * Callees:
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001255C(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(_QWORD); // r12
  int v9; // eax
  int v10; // ebx
  __int64 (__fastcall ***v12)(_QWORD, void *, _QWORD *); // rdi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  v13 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 104) )
  {
    while ( 1 )
    {
      v8 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * v7) + 24LL);
      v9 = v8 == sub_1800139F0
         ? sub_1800139F0(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v7))
         : v8(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v7));
      if ( v9 == 4 )
        break;
      if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 104) )
        goto LABEL_18;
    }
    v6 = v7;
    v10 = 0;
  }
  else
  {
LABEL_18:
    v10 = -2147319765;
  }
  sub_1800CA7D0(&v13);
  if ( v10 >= 0 )
  {
    if ( a2 )
    {
      v12 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(*(_QWORD *)(a1 + 96) + 8 * v6);
      v10 = (**v12)(v12, &unk_18060B958, a2);
    }
    if ( v10 >= 0 && a3 )
      *a3 = v6;
  }
  return (unsigned int)v10;
}
