/*
 * XREFs of sub_180128320 @ 0x180128320
 * Callers:
 *     sub_180128310 @ 0x180128310 (sub_180128310.c)
 * Callees:
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_18012851C @ 0x18012851C (sub_18012851C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180128320(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64, int *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rdi
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 (__fastcall *v10)(__int64, unsigned int, __int64, __int64 **); // rdi
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-20h]
  int v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 *v21; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]

  v1 = *(_QWORD *)a1;
  v14 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v15 = 0;
  v3 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 24LL);
  if ( v3 == sub_18009F360 )
    v4 = sub_18009F360(v1, &v15);
  else
    v4 = v3(v1, &v15);
  if ( v4 < 0 )
    sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v4);
  v16 = 0;
  v17 = 0LL;
  v18 = &v14;
  sub_18012851C(&v16);
  v20 = 0LL;
  v19 = v15;
  v21 = &v14;
  sub_18012851C(&v19);
LABEL_8:
  v5 = v16;
  v6 = v17;
  result = (__int64)v18;
  while ( v5 != v19 || (__int64 *)result != v21 )
  {
    if ( v6 )
      (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
    v8 = *v6;
    if ( *(_BYTE *)(a1 + 12) )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 24))(v6, *(unsigned int *)(a1 + 8));
    else
      (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 32))(v6, *(unsigned int *)(a1 + 8));
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    v6 = v17;
    v5 = ++v16;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
      v5 = v16;
      goto LABEL_16;
    }
    while ( 1 )
    {
      result = (__int64)v18;
      if ( v5 >= *((_DWORD *)v18 + 2) )
        break;
      v9 = *v18;
      if ( v6 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
        v5 = v16;
      }
      v10 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 **))(*(_QWORD *)v9 + 32LL);
      if ( (char *)v10 == (char *)sub_18009F150 )
        v11 = sub_18009F150(v9, v5, (__int64)dword_180611AA8, &v17);
      else
        v11 = v10(v9, v5, (__int64)dword_180611AA8, &v17);
      if ( v11 >= 0 )
        goto LABEL_8;
      sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v11);
      v5 = ++v16;
LABEL_16:
      v6 = v17;
    }
  }
  v12 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v6 = v17;
  }
  if ( v6 )
  {
    v17 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  v13 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
