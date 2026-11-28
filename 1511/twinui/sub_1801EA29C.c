/*
 * XREFs of sub_1801EA29C @ 0x1801EA29C
 * Callers:
 *     sub_1801EB7DC @ 0x1801EB7DC (sub_1801EB7DC.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EA29C(__int64 a1, volatile signed __int32 **a2)
{
  int v3; // esi
  char *v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v10; // rbx
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rdi
  __int64 v12; // rdi
  char v14; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v17; // [rsp+78h] [rbp+48h] BYREF

  v16 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))(a1 + 16))(a1 + 16, &dword_1805EF1E0, &v16);
  if ( v3 >= 0 )
  {
    v15 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v16 + 24LL))(v16, &v15);
    if ( v3 >= 0 )
    {
      v4 = (char *)sub_180034DFC(&v17, &v15);
      v5 = 0LL;
      if ( &v14 != v4 )
      {
        v5 = *(volatile signed __int32 **)v4;
        *(_QWORD *)v4 = 0LL;
      }
      v6 = *a2;
      *a2 = v5;
      if ( v6 )
      {
        v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
        if ( v7 == sub_18011ABA0 )
          sub_18011ABA0(v6);
        else
          v7(v6);
      }
      v8 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
        if ( v9 == sub_18011ABA0 )
          sub_18011ABA0(v8);
        else
          v9(v8);
      }
      v3 = 0;
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
      if ( v11 == sub_18011ABA0 )
        sub_18011ABA0(v10);
      else
        v11(v10);
    }
  }
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v3;
}
