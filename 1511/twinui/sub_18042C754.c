/*
 * XREFs of sub_18042C754 @ 0x18042C754
 * Callers:
 *     sub_180433EA4 @ 0x180433EA4 (sub_180433EA4.c)
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180424F04 @ 0x180424F04 (sub_180424F04.c)
 */

__int64 __fastcall sub_18042C754(__int64 a1, volatile signed __int32 **a2)
{
  int v3; // eax
  volatile signed __int32 *v4; // rdi
  int v5; // esi
  char *v6; // rax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v10; // rbx
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v12; // rbx
  __int64 (__fastcall *v13)(volatile signed __int32 *); // r14
  char v15; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v17; // [rsp+78h] [rbp+48h] BYREF

  v17 = 0LL;
  v3 = sub_180424F04(a1, &dword_1805EF1E0, &v17);
  v4 = v17;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v16 = 0LL;
    v5 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v17 + 24LL))(
           v17,
           &v16);
    if ( v5 >= 0 )
    {
      v6 = (char *)sub_180034DFC(&v17, &v16);
      v7 = 0LL;
      if ( &v15 != v6 )
      {
        v7 = *(volatile signed __int32 **)v6;
        *(_QWORD *)v6 = 0LL;
      }
      v8 = *a2;
      *a2 = v7;
      if ( v8 )
      {
        v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
        if ( v9 == sub_18011ABA0 )
          sub_18011ABA0(v8);
        else
          v9(v8);
      }
      v10 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
        if ( v11 == sub_18011ABA0 )
          sub_18011ABA0(v10);
        else
          v11(v10);
      }
      v5 = 0;
    }
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
      if ( v13 == sub_18011ABA0 )
        sub_18011ABA0(v12);
      else
        v13(v12);
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
