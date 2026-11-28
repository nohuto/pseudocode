/*
 * XREFs of sub_180568610 @ 0x180568610
 * Callers:
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054CC24 @ 0x18054CC24 (sub_18054CC24.c)
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 *     sub_180569A0C @ 0x180569A0C (sub_180569A0C.c)
 */

__int64 __fastcall sub_180568610(int a1, __int64 a2, int a3, int *a4, BOOL *a5)
{
  __int64 v5; // rdx
  int v6; // r15d
  int v7; // r12d
  BOOL v8; // esi
  int v9; // r13d
  int v10; // eax
  int *v11; // rcx
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-18h] BYREF
  int v20; // [rsp+64h] [rbp-14h] BYREF

  if ( a5 )
    *a5 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &unk_18063CBE0, &v18);
  if ( v6 >= 0 )
  {
    v7 = 1;
    v8 = a5 != 0LL;
    v9 = 0;
    while ( v7 != 2 || v8 )
    {
      if ( v6 < 0 )
        goto LABEL_27;
      if ( (int)sub_18054CC24(v18, v5, &v17) < 0 )
        break;
      v20 = 0;
      v19 = 0;
      v6 = sub_1805687C4(a1, v17, a3, (unsigned int)&v19, (unsigned __int64)&v20 & -(__int64)v8);
      if ( v6 >= 0 )
      {
        if ( v19 )
        {
          if ( v19 == 2 )
            v7 = 2;
          else
            v8 = v8 && (v19 == 1 || v20);
        }
        else
        {
          v9 = 1;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v6 < 0 )
    {
LABEL_27:
      v11 = a4;
      goto LABEL_28;
    }
    if ( v7 == 2 )
      v10 = 2;
    else
      v10 = v9 == 0;
    v11 = a4;
    *a4 = v10;
    if ( a5 && v7 == 2 )
      *a5 = v8;
LABEL_28:
    sub_180569A0C(a2, L"ES", (unsigned int)*v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v6;
}
