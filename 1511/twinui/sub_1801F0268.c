/*
 * XREFs of sub_1801F0268 @ 0x1801F0268
 * Callers:
 *     sub_1801EF6BC @ 0x1801EF6BC (sub_1801EF6BC.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0708 @ 0x1801F0708 (sub_1801F0708.c)
 *     sub_1801F09B4 @ 0x1801F09B4 (sub_1801F09B4.c)
 */

__int64 __fastcall sub_1801F0268(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r14
  unsigned int v6; // edx
  HRESULT v7; // eax
  const WCHAR *v9; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v2 >= 0 )
    {
      v12 = 0LL;
      v3 = ppv;
      sub_180008184(&v12);
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, &v12);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        v6 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v2 = -2147467259;
        memset(v10, 0, sizeof(v10));
        if ( sub_1800C6650((HMODULE)&_ImageBase, v6, v4, &v9, &v11) )
        {
          v7 = sub_1800C58B0((__int64)v10, (__int64)v9, (unsigned __int16)v11);
          v5 = v10[0];
          v2 = v7;
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v5);
          if ( v2 >= 0 )
          {
            v2 = sub_1801F0708(a1, v12);
            if ( v2 >= 0 )
            {
              v2 = sub_1801F09B4(a1, v12);
              if ( v2 >= 0 )
              {
                sub_180006C98((__int64 *)(a1 + 96), &v12);
                v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 272LL))(*(_QWORD *)(a1 + 96));
              }
            }
          }
        }
        sub_1800C57DC((__int64)v10);
      }
      sub_180008184(&v12);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
