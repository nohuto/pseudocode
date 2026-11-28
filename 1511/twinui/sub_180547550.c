/*
 * XREFs of sub_180547550 @ 0x180547550
 * Callers:
 *     sub_180546F3C @ 0x180546F3C (sub_180546F3C.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180547550(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  unsigned int v9; // esi
  void *v10; // rdi
  int v11; // eax
  int v13; // [rsp+20h] [rbp-98h] BYREF
  void *v14; // [rsp+28h] [rbp-90h] BYREF
  char v15[16]; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-78h]
  int v17; // [rsp+44h] [rbp-74h]

  *a3 = 0LL;
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)a1 + 96LL))(a1, v15, 1LL);
  if ( v8 >= 0 )
  {
    v8 = -2147024883;
    if ( !v17 )
    {
      v9 = v16;
      if ( v16 < 0x100000 )
      {
        v8 = sub_18004A584(v7, 1, v16, &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL, 0LL, 0LL);
          if ( v8 < 0 )
          {
            v10 = v14;
            goto LABEL_12;
          }
          v10 = v14;
          v11 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, int *))(*(_QWORD *)a1 + 24LL))(a1, v14, v9, &v13);
          v8 = v11;
          if ( v11 )
          {
            if ( v11 < 0 )
              goto LABEL_12;
          }
          else if ( v13 == v9 )
          {
            *a3 = v10;
            v10 = 0LL;
            *a4 = v9;
LABEL_12:
            CoTaskMemFree(v10);
            return (unsigned int)v8;
          }
          v8 = -2147418113;
          goto LABEL_12;
        }
      }
    }
  }
  return (unsigned int)v8;
}
