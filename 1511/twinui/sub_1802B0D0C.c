/*
 * XREFs of sub_1802B0D0C @ 0x1802B0D0C
 * Callers:
 *     sub_1802B0A40 @ 0x1802B0A40 (sub_1802B0A40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E53D8 @ 0x1801E53D8 (sub_1801E53D8.c)
 *     sub_1802B0C04 @ 0x1802B0C04 (sub_1802B0C04.c)
 *     sub_1802B0C98 @ 0x1802B0C98 (sub_1802B0C98.c)
 */

__int64 __fastcall sub_1802B0D0C(HWND hWnd, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // rdi
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+30h] BYREF
  void *ppv; // [rsp+98h] [rbp+38h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = sub_1802B0C98(hWnd, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_1802B0C04((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, (LONG *)&v12);
    if ( v4 >= 0 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      v4 = sub_18004FC10((__int64)&stru_18060DE60, &v10);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v5 = v10;
        sub_180008184(&v9);
        v4 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
               v5,
               ppv,
               a2,
               64LL,
               &v9,
               0LL,
               0LL);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v9 + 24LL))(v9, ho);
          if ( v4 >= 0 )
          {
            v6 = sub_1801E53D8((__int64)ho[0]);
            v7 = (void *)v6;
            if ( v6 )
            {
              dwmapi_160(hWnd, v6, v12, a2);
              DeleteObject(v7);
            }
            DeleteObject(ho[0]);
          }
        }
        sub_180008184(&v9);
      }
      sub_180008184(&v10);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
