/*
 * XREFs of sub_18059D4F0 @ 0x18059D4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059DDF0 @ 0x18059DDF0 (sub_18059DDF0.c)
 */

__int64 __fastcall sub_18059D4F0(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4)
{
  int v7; // ebx
  char v8; // si
  __int64 v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF
  char v15; // [rsp+80h] [rbp+40h] BYREF
  char v16; // [rsp+88h] [rbp+48h] BYREF

  v14 = a2;
  v13 = 0LL;
  v12 = 0LL;
  *a3 = 0;
  *a4 = 0LL;
  sub_180008184(&v12);
  v7 = sub_18059DDF0(a1, &v12);
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v12 + 64LL))(v12, 99LL, &v16, &v15) < 0 )
    {
      v8 = 0;
      v7 = 0;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64))(*(_QWORD *)v12 + 56LL))(
             v12,
             99LL,
             &v13,
             8LL);
      v8 = 1;
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, _BYTE *))(*(_QWORD *)v12 + 32LL))(
             v12,
             &v14,
             8LL,
             v11);
      if ( v7 >= 0 )
      {
        if ( v8 )
        {
          v9 = v13;
          *a3 = 1;
          *a4 = v9;
        }
      }
    }
  }
  sub_180008184(&v12);
  return (unsigned int)v7;
}
