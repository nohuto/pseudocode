/*
 * XREFs of sub_1805AFD44 @ 0x1805AFD44
 * Callers:
 *     sub_1805AD6D0 @ 0x1805AD6D0 (sub_1805AD6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AFE04 @ 0x1805AFE04 (sub_1805AFE04.c)
 */

__int64 __fastcall sub_1805AFD44(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v5; // rdi
  int v6; // esi
  __int64 v7; // rax
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 *v11; // r9
  int v12; // r8d
  char v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = *(__int64 **)(a1 + 80);
  v6 = 0;
  v7 = *v5;
  if ( a2 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, __int64 *))(v7 + 200))(v5, *a2, 0LL, 0LL, &v15);
    v10 = *a2;
    v11 = &v15;
    v12 = 1;
    if ( v8 < 0 )
      LODWORD(v11) = 0;
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 208))(v5, &v15);
  if ( v6 >= 0 )
  {
    LODWORD(v10) = v15;
    LODWORD(v11) = 0;
    v12 = 0;
LABEL_7:
    sub_1805AFE04(v9, v10, v12, (_DWORD)v11, (__int64)a3, (__int64)&v14);
  }
  return (unsigned int)v6;
}
