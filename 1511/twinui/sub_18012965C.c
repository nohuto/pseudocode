/*
 * XREFs of sub_18012965C @ 0x18012965C
 * Callers:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 * Callees:
 *     sub_180064250 @ 0x180064250 (sub_180064250.c)
 *     sub_180068E00 @ 0x180068E00 (sub_180068E00.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18012965C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  volatile signed __int32 **(__fastcall *v5)(__int64, volatile signed __int32 **); // rdi
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  bool v8; // bp
  void (__fastcall *v10)(volatile signed __int32 *); // rdi
  volatile signed __int32 **(__fastcall *v11)(__int64, volatile signed __int32 **); // rdi
  volatile signed __int32 **v12; // rax
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 *v14; // rbx
  void (__fastcall *v15)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp+10h] BYREF
  char v19; // [rsp+70h] [rbp+18h] BYREF

  *a1 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 304LL))(a2) )
  {
    if ( *a1 != a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
      *a1 = a2;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    while ( 1 )
    {
      v5 = *(volatile signed __int32 **(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)*a1 + 280LL);
      if ( v5 == sub_180068E00 )
        v6 = sub_180068E00(*a1, &v17);
      else
        v6 = v5(*a1, &v17);
      v7 = v17;
      v8 = *v6 != 0LL;
      if ( v17 )
      {
        v17 = 0LL;
        v10 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
        if ( (char *)v10 == (char *)sub_180090870 )
        {
          sub_180090870(v7);
        }
        else if ( (char *)v10 == (char *)sub_180090A10 )
        {
          sub_180090A10(v7);
        }
        else if ( (char *)v10 == (char *)sub_180064250 )
        {
          sub_180064250(v7);
        }
        else if ( (char *)v10 == (char *)sub_180090BC0 )
        {
          sub_180090BC0(v7);
        }
        else if ( (char *)v10 == (char *)sub_1800964C0 )
        {
          sub_1800964C0((char *)v7);
        }
        else
        {
          v10(v7);
        }
      }
      if ( !v8 )
        break;
      v11 = *(volatile signed __int32 **(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)*a1 + 280LL);
      if ( v11 == sub_180068E00 )
        v12 = sub_180068E00(*a1, &v18);
      else
        v12 = v11(*a1, &v18);
      v13 = 0LL;
      if ( &v19 != (char *)v12 )
      {
        v13 = *v12;
        *v12 = 0LL;
      }
      v14 = (volatile signed __int32 *)*a1;
      *a1 = (__int64)v13;
      if ( v14 )
      {
        v15 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
        if ( (char *)v15 == (char *)sub_180090BC0 )
        {
          sub_180090BC0(v14);
        }
        else if ( (char *)v15 == (char *)sub_180090A10 )
        {
          sub_180090A10(v14);
        }
        else if ( (char *)v15 == (char *)sub_180090870 )
        {
          sub_180090870(v14);
        }
        else if ( (char *)v15 == (char *)sub_180090EF0 )
        {
          sub_180090EF0(v14);
        }
        else if ( (char *)v15 == (char *)sub_1800964C0 )
        {
          sub_1800964C0((char *)v14);
        }
        else
        {
          v15(v14);
        }
      }
      v16 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return a1;
}
