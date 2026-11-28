/*
 * XREFs of sub_18008CA3C @ 0x18008CA3C
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_1803F0BA0 @ 0x1803F0BA0 (sub_1803F0BA0.c)
 *     sub_1803F0C50 @ 0x1803F0C50 (sub_1803F0C50.c)
 * Callees:
 *     sub_180076180 @ 0x180076180 (sub_180076180.c)
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18008CA3C(__int64 *a1, __int64 a2)
{
  _QWORD *(__fastcall *v3)(__int64, __int64 *); // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  bool v9; // bp
  void (__fastcall *v10)(__int64); // rdi
  _QWORD *(__fastcall *v11)(__int64, __int64 *); // rdi
  char *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rbx
  void (__fastcall *v17)(__int64); // rdi
  __int64 v19; // rdi
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  char v22; // [rsp+70h] [rbp+18h] BYREF

  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  while ( 1 )
  {
    v3 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a1 + 24LL);
    if ( v3 == sub_180076180 )
      v4 = sub_180076180(*a1, &v20);
    else
      v4 = v3(*a1, &v20);
    v8 = v20;
    v9 = *v4 != 0LL;
    if ( v20 )
    {
      v20 = 0LL;
      v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v10 == (char *)sub_180090EF0 )
      {
        sub_180090EF0(v8);
      }
      else if ( (char *)v10 == (char *)sub_180090BC0 )
      {
        sub_180090BC0(v8);
      }
      else if ( (char *)v10 == (char *)sub_180090A10 )
      {
        sub_180090A10(v8);
      }
      else if ( (char *)v10 == (char *)sub_180090870 )
      {
        sub_180090870(v8, v5, v6, v7);
      }
      else if ( (char *)v10 == (char *)sub_1800964C0 )
      {
        sub_1800964C0(v8);
      }
      else
      {
        v10(v8);
      }
    }
    if ( !v9 )
      break;
    v11 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a1 + 24LL);
    if ( v11 == sub_180076180 )
      v12 = (char *)sub_180076180(*a1, &v21);
    else
      v12 = (char *)v11(*a1, &v21);
    v15 = 0LL;
    if ( &v22 != v12 )
    {
      v15 = *(_QWORD *)v12;
      *(_QWORD *)v12 = 0LL;
    }
    v16 = *a1;
    *a1 = v15;
    if ( v16 )
    {
      v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL);
      if ( (char *)v17 == (char *)sub_180090BC0 )
      {
        sub_180090BC0(v16);
      }
      else if ( (char *)v17 == (char *)sub_180090A10 )
      {
        sub_180090A10(v16);
      }
      else if ( (char *)v17 == (char *)sub_180090870 )
      {
        sub_180090870(v16, &v22, v13, v14);
      }
      else if ( (char *)v17 == (char *)sub_1800906D0 )
      {
        sub_1800906D0(v16);
      }
      else if ( (char *)v17 == (char *)sub_1800964C0 )
      {
        sub_1800964C0(v16);
      }
      else
      {
        v17(v16);
      }
    }
    v19 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  return a1;
}
