/*
 * XREFs of sub_18011E730 @ 0x18011E730
 * Callers:
 *     sub_18011E5F8 @ 0x18011E5F8 (sub_18011E5F8.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1801169D0 @ 0x1801169D0 (sub_1801169D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011E730(__int64 (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *), volatile signed __int32 **a2)
{
  __int64 (__fastcall **v2)(_QWORD, _DWORD *, __int64 *); // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  char *v7; // rax
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v11; // rbx
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  __int64 v15; // rsi
  char v17; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v20; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a1;
  v19 = 0LL;
  v4 = (*v2)(a1, &dword_1805EF1E0, &v19);
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL);
    if ( v5 == sub_1801169D0 )
      v6 = sub_1801169D0(v19, (__int64 *)&v18);
    else
      v6 = v5(v19, (__int64 *)&v18);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = (char *)sub_180034DFC(&v20, &v18);
      v8 = 0LL;
      if ( &v17 != v7 )
      {
        v8 = *(volatile signed __int32 **)v7;
        *(_QWORD *)v7 = 0LL;
      }
      v9 = *a2;
      *a2 = v8;
      if ( v9 )
      {
        v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
        if ( v10 == sub_18011ABA0 )
          sub_18011ABA0(v9);
        else
          v10(v9);
      }
      v11 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
        if ( v12 == sub_18011ABA0 )
          sub_18011ABA0(v11);
        else
          v12(v11);
      }
      v4 = 0;
    }
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
      if ( v14 == sub_18011ABA0 )
        sub_18011ABA0(v13);
      else
        v14(v13);
    }
  }
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v4;
}
