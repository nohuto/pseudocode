/*
 * XREFs of sub_1802FABDC @ 0x1802FABDC
 * Callers:
 *     sub_1802FC430 @ 0x1802FC430 (sub_1802FC430.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FADA0 @ 0x1802FADA0 (sub_1802FADA0.c)
 *     sub_1802FAE88 @ 0x1802FAE88 (sub_1802FAE88.c)
 */

__int64 __fastcall sub_1802FABDC(_QWORD *a1, const WCHAR *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  wchar_t *v14[4]; // [rsp+30h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp+40h] BYREF
  const WCHAR *v16; // [rsp+98h] [rbp+48h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+58h] BYREF

  v16 = a2;
  v5 = a1[3];
  if ( v5 && *(_DWORD *)sub_1802FAE88(v5, *((unsigned int *)a1 + 3), &v16) == 1 )
  {
    memset(v14, 0, 24);
    v7 = a1[3];
    if ( v7 && (v9 = sub_1802FAE88(v7, *((unsigned int *)a1 + 3), &v16), *(_DWORD *)v9 == 1) )
    {
      v10 = *(_QWORD *)(v9 + 16);
      v8 = sub_1800C5F00(v14, L"%s_%d", a2, v10);
      if ( v8 >= 0 )
      {
        ppwsz = (LPWSTR)(v10 + 1);
        v8 = sub_1802FADA0(a1 + 1, v11, &v16, &ppwsz);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, v14[0], a3);
      }
    }
    else
    {
      v8 = -2147319765;
    }
    sub_1800C57DC((__int64)v14);
  }
  else
  {
    v8 = SHStrDupW(a2, &ppwsz);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v8 = sub_1802FADA0(a1 + 1, v12, &ppwsz, &v17);
      if ( v8 >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64))(*(_QWORD *)*a1 + 24LL))(
                               *a1,
                               a2,
                               a3);
      else
        CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v8;
}
