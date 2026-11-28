/*
 * XREFs of sub_180030230 @ 0x180030230
 * Callers:
 *     sub_1800363A4 @ 0x1800363A4 (sub_1800363A4.c)
 *     sub_180038650 @ 0x180038650 (sub_180038650.c)
 *     sub_18005EC18 @ 0x18005EC18 (sub_18005EC18.c)
 *     sub_1803EF2B0 @ 0x1803EF2B0 (sub_1803EF2B0.c)
 *     sub_1803F81E0 @ 0x1803F81E0 (sub_1803F81E0.c)
 * Callees:
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145F80 @ 0x180145F80 (sub_180145F80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180030230(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, char *); // rbx
  __int64 *v3; // rax
  __int64 v4; // r14
  __int64 (__fastcall *v5)(__int64); // rbx
  unsigned int v6; // eax
  bool v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, __int64, _QWORD, _QWORD); // rdi
  int v11; // [rsp+40h] [rbp+8h] BYREF
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  if ( *(_BYTE *)(a1 + 64) )
  {
    v2 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 384LL);
    if ( (char *)v2 == (char *)sub_18006A960 )
      v3 = (__int64 *)sub_18006A960(a1, &v12);
    else
      v3 = (__int64 *)v2(a1, &v12);
    v4 = *v3;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 400LL);
    if ( v5 == sub_18005F150 )
    {
      v6 = sub_18005F150(a1);
    }
    else if ( v5 == sub_180145F80 )
    {
      v6 = sub_180145F80(a1);
    }
    else
    {
      v6 = v5(a1);
    }
    v7 = (*(int (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v4 + 48LL))(v4, v6, a1, &v11) < 0
      || (_BYTE)v11;
    sub_1801357AC(&v12);
    if ( v7 )
    {
      v9 = *(_QWORD *)(a1 + 80);
      *(_BYTE *)(a1 + 64) = 0;
      if ( v9 )
      {
        v10 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL);
        if ( (char *)v10 == (char *)sub_1800795E0 )
          sub_1800795E0(v9, v8, 0LL, 0LL);
        else
          v10(v9, v8, 0LL, 0LL);
      }
    }
  }
}
