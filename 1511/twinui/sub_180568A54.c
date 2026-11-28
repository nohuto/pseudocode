/*
 * XREFs of sub_180568A54 @ 0x180568A54
 * Callers:
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054CC24 @ 0x18054CC24 (sub_18054CC24.c)
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 */

__int64 __fastcall sub_180568A54(__int64 a1, __int64 a2, int a3, int *a4, BOOL *a5)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // r15d
  int v9; // r12d
  int v10; // esi
  BOOL *v11; // rax
  int v12; // eax
  int *v13; // rdi
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h] BYREF

  v6 = a1;
  if ( a5 )
    *a5 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &unk_18063CBE0, &v19);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v20 = 2;
    v10 = 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_20;
      if ( (int)sub_18054CC24(v19, v7, &v18) < 0 )
        break;
      if ( !a5 || *a5 )
        v11 = 0LL;
      else
        v11 = a5;
      v8 = sub_1805687C4(v6, v18, a3, &v20, v11);
      if ( !v20 )
        v9 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      v12 = v20;
      v6 = a1;
      if ( v20 == 1 )
        goto LABEL_16;
    }
    v12 = v20;
LABEL_16:
    if ( v8 < 0 )
    {
LABEL_20:
      v13 = a4;
      goto LABEL_21;
    }
    if ( v12 != 1 )
      v10 = v9 == 0 ? 2 : 0;
    v13 = a4;
    *a4 = v10;
LABEL_21:
    sub_180569A0C(a2, L"ES", (unsigned int)*v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v8;
}
